#include "ClapTrap.hpp"

int main()
{
	ClapTrap a("RobotA");
	ClapTrap b("RobotB");

	std::cout << std::endl;

	a.attack("RobotB");
	b.takeDamage(0);

	std::cout << std::endl;

	b.beRepaired(1);
	// b.beRepaired(2);
	// b.beRepaired(3);
	// b.beRepaired(4);
	// b.beRepaired(5);
	// b.beRepaired(6);
	// b.beRepaired(7);
	// b.beRepaired(8);
	// b.beRepaired(9);
	// b.beRepaired(10);
	// b.beRepaired(11);

	std::cout << std::endl;

	for (int i = 1; i < 10; ++i)
		a.attack("RobotB");

	std::cout << std::endl;

	a.beRepaired(3);

	// a = b;
	// a.beRepaired(3);

	std::cout << std::endl;

	return (0);
}
