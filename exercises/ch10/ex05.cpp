#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {

	using namespace Graph_lib;

	Application app;

	Point tl{ 50, 50 };

	Simple_window win{ tl, 1400, 950, "Canvas" };

	constexpr int screen_width{ 1920 };
	constexpr int screen_height{ 1080 };

	constexpr int rect_height{ (screen_height * 3) / 4 };
	constexpr int rect_width{ (screen_width * 2) / 3 };

	constexpr int quarter_inch{ 96 / 4 };

	Rectangle rect{ Point{100, 100}, Point{100 + rect_width, 100 + rect_height} };
	rect.set_style(Line_style(Line_style::solid, quarter_inch));
	rect.set_color(Color::red);
	win.attach(rect);

	win.wait_for_button();


}