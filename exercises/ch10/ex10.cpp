#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {

	using namespace Graph_lib;

	Application app;

	Point tl{ 100, 100 };

	Simple_window win{ tl, 800, 600, "Canvas" };

	Rectangle rect1{ Point{50, 50}, Point{250, 80} };
	win.attach(rect1);
	rect1.set_fill_color(Color::yellow);

	Text point{ Point{50, 33}, "Point.h:" };
	win.attach(point);
	point.set_color(Color::blue);
	point.set_font(Font::helvetica_bold);

	Text struct_point{ Point{50, 50}, "struct Point{...};" };
	win.attach(struct_point);
	struct_point.set_color(Color::blue);
	struct_point.set_font(Font::helvetica_bold);

	win.wait_for_button();
}