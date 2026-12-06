#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {
	using namespace Graph_lib;

	Application app;

	Point tl{ 0, 0 };

	constexpr int screen_width{ 1920 };
	constexpr int screen_height{ 1080 };

	Simple_window win{ tl, screen_width + 100, screen_height + 100, "Canvas" };
	win.wait_for_button();
}