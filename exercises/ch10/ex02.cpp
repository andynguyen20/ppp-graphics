#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main()
{
	using namespace Graph_lib;

	Application app;

	Point tl{ 100, 100 };

	Simple_window win{ tl, 800, 600, "Canvas" };

	Rectangle rect{ Point{200, 200}, Point{300, 230} };
	win.attach(rect);

	Text howdy{ Point{220, 205}, "Howdy!" };

	win.attach(howdy);


	win.wait_for_button();
}
