#include <Intern.hpp>

static void	handle(Intern& intern, const Bureaucrat& boss, const std::string& name) {
	AForm*	form = NULL;

	std::cout << std::endl << "--- " << name << " ---" << std::endl;
	try {
		form = intern.makeForm(name, "garden");
		boss.signForm(*form);
		boss.executeForm(*form);
	} catch (const std::exception& e) {
		std::cout << "nothing to sign: " << e.what() << std::endl;
	}
	delete form;
}

int main() {
	Bureaucrat	boss("zohair", 1);
	Intern		intern;

	handle(intern, boss, "shrubbery creation");
	handle(intern, boss, "robotomy request");
	handle(intern, boss, "presidential pardon");
	handle(intern, boss, "coffee request");
}
