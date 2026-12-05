#include "PPP/Simple_window.h"			
#include "PPP/Window.h"			

int main()
{
	using namespace Graph_lib;

	Application app;

	Point tl{ 100, 100 };

	Simple_window win{ tl, 800, 600, "Canvas" };

	Rectangle rect{ Point{500, 100}, Point{700, 200} };
	rect.set_color(Color::blue);

	win.attach(rect);
	
	Polygon rect_as_poly;
	rect_as_poly.add(Point{ 100, 200 });
	rect_as_poly.add(Point{ 400, 200 });
	rect_as_poly.add(Point{ 400, 300 });
	rect_as_poly.add(Point{ 100, 300 });
	rect_as_poly.set_color(Color::red);

	win.attach(rect_as_poly);

	win.wait_for_button();
}
