#include "PPP/Simple_window.h"
#include "PPP/Window.h"

/*
* Draw a two-dimensional house seen from the front, the way a child would: with a door,
* two windows, and a roof with a chimney. Feel free to add details; maybe have "smoke"
* come out of the chimney.
*/

int main() {
	using namespace Graph_lib;

	Application app;

	Point tl{ 900, 100 };

	Simple_window win{ tl, 800, 600, "Canvas" };

	Rectangle house_frame{ Point{200, 300}, Point{500, 550} };
	win.attach(house_frame);
	house_frame.set_fill_color(Color::yellow);
	house_frame.set_style(Line_style(Line_style::solid, 4));

	Closed_polyline roof;
	roof.add(Point{ 180, 300 });
	roof.add(Point{ 520, 300 });
	roof.add(Point{ 350, 150 });
	win.attach(roof);
	roof.set_fill_color(Color::red);
	roof.set_style(Line_style(Line_style::solid, 4));

	Rectangle window1{ Point{230, 350}, Point{300, 420} };
	win.attach(window1);
	window1.set_fill_color(Color::cyan);
	window1.set_style(Line_style(Line_style::solid, 4));

	Rectangle window2{ Point{400, 350}, Point{470, 420} };
	win.attach(window2);
	window2.set_fill_color(Color::cyan);
	window2.set_style(Line_style(Line_style::solid, 4));

	Line mullion1{ Point{265, 350}, Point{265, 420} };
	win.attach(mullion1);
	mullion1.set_style(Line_style(Line_style::solid, 4));

	Line mullion2{ Point{230, 385}, Point{300, 385} };
	win.attach(mullion2);
	mullion2.set_style(Line_style(Line_style::solid, 4));

	Line mullion3{ Point{435, 350}, Point{435, 420} };
	win.attach(mullion3);
	mullion3.set_style(Line_style(Line_style::solid, 4));

	Line mullion4{ Point{400, 385}, Point{470, 385} };
	win.attach(mullion4);
	mullion4.set_style(Line_style(Line_style::solid, 4));

	Rectangle door{ Point{315,400}, Point{385, 550} };
	win.attach(door);
	door.set_fill_color(Color::dark_red);

	Circle door_knob{ Point{330, 470}, 10 };
	win.attach(door_knob);
	door_knob.set_fill_color(Color::yellow);

	Image bush1{ Point{90, 420}, "images/bush.png"};
	bush1.scale(200, 200);
	win.attach(bush1);

	Image bush2{ Point{410, 420}, "images/bush.png" };
	bush2.scale(200, 200);
	win.attach(bush2);

	Rectangle chimney{ Point{230, 180}, Point{270, 260} };
	win.attach(chimney);
	chimney.set_fill_color(Color::yellow);

	Rectangle chimney_top{ Point{220,160}, Point{280, 180} };
	win.attach(chimney_top);
	chimney_top.set_fill_color(Color::dark_red);

	Image smoke{ Point{250, 140}, "images/smoke.png" };
	win.attach(smoke);
	smoke.scale(75, 50);
	smoke.move(-25, -30);


	win.wait_for_button();


}