#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {
	using namespace Graph_lib;

	Application app;

	Point tl{ 100, 100 };

	Simple_window win{ tl, 800, 600, "Canvas" };

	Rectangle square1{ Point{200, 100}, Point{300,200} };
	win.attach(square1);

	Rectangle square2{ Point{300, 100}, Point{400,200} };
	square2.set_fill_color(Color::red);
	win.attach(square2);

	Rectangle square3{ Point{400,100}, Point{500, 200} };
	win.attach(square3);

	Rectangle square4{ Point{200,200}, Point{300, 300} };
	square4.set_fill_color(Color::red);
	win.attach(square4);

	Rectangle square5{ Point{300, 200}, Point{400, 300} };
	win.attach(square5);

	Rectangle square6{ Point{400, 200}, Point{500, 300} };
	square6.set_fill_color(Color::red);
	win.attach(square6);

	Rectangle square7{ Point{200, 300}, Point{300, 400} };
	win.attach(square7);

	Rectangle square8{ Point{300, 300}, Point{400, 400} };
	square8.set_fill_color(Color::red);
	win.attach(square8);

	Rectangle square9{ Point{400, 300}, Point{500, 400} };
	win.attach(square9);

	win.wait_for_button();

}