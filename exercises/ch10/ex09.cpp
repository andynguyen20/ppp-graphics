#include "PPP/Simple_window.h"
#include "PPP/Window.h"

int main() {

	using namespace Graph_lib;

	Application app;

	Point tl{ 100,100 };

	Simple_window win(tl, 800, 600, "Gavin Dorman");

	Image gavin_dorman{ Point{300,200}, "images/gavin_dorman.jpg" };
	win.attach(gavin_dorman);
	gavin_dorman.scale(300, 300);
	gavin_dorman.move(-100, -50);

	Text signature{ Point{200, 460}, "- Gavin Dorman, 10"};
	win.attach(signature);

	win.wait_for_button();
}