#include "podcastplaylist.h"

#include "src/gui/shell/toast.h"

lv_obj_t *podcastplaylist_screen;

void podcastplaylist_init(gui_config_t *cfg) { (void)cfg; }

void podcastplaylist_open(const char *playlist_name) {
	(void)playlist_name;
	gui_notify_popup("not_implemented");
}
