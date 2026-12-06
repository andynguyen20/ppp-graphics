#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {

	using namespace Graph_lib;

	Application app;

	Point tl{ 100, 100 };

	Simple_window win{ tl, 800, 600, "Canvas" };


	Circle ring1{ Point{200, 300}, 90 };
	win.attach(ring1);
	ring1.set_style(Line_style(Line_style::solid, 12));
	ring1.set_color(Color::blue);

	Circle ring2{ Point{300, 400}, 90 };
	win.attach(ring2);
	ring2.set_style(Line_style(Line_style::solid, 12));
	ring2.set_color(Color::yellow);

	Circle ring3{ Point{400, 300}, 90 };
	win.attach(ring3);
	ring3.set_style(Line_style(Line_style::solid, 12));
	ring3.set_color(Color::black);

	Circle ring4{ Point{500, 400}, 90 };
	win.attach(ring4);
	ring4.set_style(Line_style(Line_style::solid, 12));
	ring4.set_color(Color::green);

	Circle ring5{ Point{600, 300}, 90 };
	win.attach(ring5);
	ring5.set_style(Line_style(Line_style::solid, 12));
	ring5.set_color(Color::red);

	win.wait_for_button();

}
