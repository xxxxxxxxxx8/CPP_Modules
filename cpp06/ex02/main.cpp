#include <ABC.hpp>
#include <cstdlib>
#include <ctime>

static void	identifyBoth(Base* p) {
	std::cout << "pointer:   ";
	identify(p);
	std::cout << "reference: ";
	identify(*p);
	delete p;
}

int main() {
	srand(time(0));
	for (int i = 0; i < 5; i++)
		identifyBoth(generate());
	identifyBoth(new Base());
	std::cout << "null:      ";
	identify(NULL);
}
