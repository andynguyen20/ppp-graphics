#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {

	using namespace Graph_lib;

	Application app;

	Point tl{ 100,100 };

	Simple_window win{ tl, 800, 600, "Canvas" };

	constexpr int bold{ 10 };

	Line A1{ Point{200,400}, Point{250, 250} };
	win.attach(A1);
	A1.set_style(Line_style(Line_style::solid, bold));

	Line A2{ Point{250,250}, Point{300, 400} };
	win.attach(A2);
	A2.set_style(Line_style(Line_style::solid, bold));

	Line A3{ Point{200, 325}, Point{300, 325} };
	win.attach(A3);
	A3.set_style(Line_style(Line_style::solid, bold));

	Line N1{ Point{410, 400}, Point{410, 250 } };
	win.attach(N1);
	N1.set_style(Line_style(Line_style::solid, bold));

	Line N2{ Point{410, 250}, Point{510, 400} };
	win.attach(N2);
	N2.set_style(Line_style(Line_style::solid, bold));

	Line N3{ Point{510, 400}, Point{510, 250} };
	win.attach(N3);
	N3.set_style(Line_style(Line_style::solid, bold));

	win.wait_for_button();
}