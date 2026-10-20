// Scripted gamepad input for automated UI walkthroughs (see ui_script.cpp for the format)
#ifndef CRAB_GAME_UI_SCRIPT_H
#define CRAB_GAME_UI_SCRIPT_H

namespace crab {

bool ui_script_load(const char* path);
bool ui_script_active();
// before input().update(): applies pad state / debug commands; false = quit requested
bool ui_script_pre_frame(int frame);
// after rendering: takes due screenshots; false = script finished
bool ui_script_post_frame(int frame, void (*shot)(const char* path));

} // namespace crab

#endif
