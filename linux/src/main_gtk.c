#include "dragon_app_info.h"
#include "dragon_renderer_gtk.h"

#include <gtk/gtk.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static char* find_resources_dir(void) {
    char exe[PATH_MAX];
    ssize_t n = readlink("/proc/self/exe", exe, sizeof(exe) - 1);
    if (n > 0) {
        exe[n] = '\0';
        char* dir = g_path_get_dirname(exe);
        char* cand = g_build_filename(dir, "resources", NULL);
        if (g_file_test(cand, G_FILE_TEST_IS_DIR)) {
            g_free(dir);
            return cand;
        }
        g_free(cand);
        cand = g_build_filename(dir, "..", "resources", NULL);
        g_free(dir);
        if (g_file_test(cand, G_FILE_TEST_IS_DIR)) {
            return cand;
        }
        g_free(cand);
    }
    return g_strdup("resources");
}

static void write_open_file_request(const char* raw_arg) {
    if (!raw_arg || !*raw_arg) return;
    char* path = NULL;
    if (g_str_has_prefix(raw_arg, "file://")) {
        path = g_filename_from_uri(raw_arg, NULL, NULL);
    } else {
        path = g_canonicalize_filename(raw_arg, NULL);
    }
    if (!path || !*path) {
        g_free(path);
        return;
    }
    const char* data_dir = g_get_user_data_dir();
    const char* app_name = (DRAGON_APP_NAME && *DRAGON_APP_NAME) ? DRAGON_APP_NAME : "dragon_app";
    char* docs_dir = g_build_filename(data_dir, app_name, "dragon_docs", NULL);
    g_mkdir_with_parents(docs_dir, 0700);
    char* req_path = g_build_filename(docs_dir, "open_file.txt", NULL);
    g_file_set_contents(req_path, path, -1, NULL);
    g_free(req_path);
    g_free(docs_dir);
    g_free(path);
}

int main(int argc, char** argv) {
    gtk_init(&argc, &argv);

    if (argc > 1 && argv[1] && argv[1][0] != '\0') {
        write_open_file_request(argv[1]);
    }

    char* resources = find_resources_dir();
    DragonRendererGtk* renderer = dragon_renderer_new(
        DRAGON_APP_NAME,
        DRAGON_APP_TITLE,
        DRAGON_APP_WIDTH,
        DRAGON_APP_HEIGHT,
        resources
    );
    g_free(resources);

    dragon_renderer_show(renderer);
    gtk_main();

    dragon_renderer_free(renderer);
    return 0;
}
