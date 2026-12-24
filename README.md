# C++ modules

Ten steps through C++98, from the first `std::cout` to sorting with containers. These are the C++ modules of the 42 schools: 38 small programs, each in its own folder with its own Makefile.

| Module | What it is about | Worth a look |
| --- | --- | --- |
| [00](cpp00) | Classes and streams | `ex01`, a phone book that forgets the oldest contact when it is full |
| [01](cpp01) | Memory, pointers and references | `ex05`, Harl, who complains at four levels |
| [02](cpp02) | Operators and fixed-point numbers | `ex03`, which tells whether a point lies inside a triangle |
| [03](cpp03) | Inheritance | `ex03`, a robot with two parents and one grandparent |
| [04](cpp04) | Virtual functions and abstract classes | `ex03`, characters that learn spells and cast them |
| [05](cpp05) | Exceptions | `ex03`, an intern who fills in forms for a bureaucrat |
| [06](cpp06) | Casts | `ex00`, one value shown as four types |
| [07](cpp07) | Templates | `ex02`, an array that checks its own borders |
| [08](cpp08) | Containers and iterators | `ex02`, a stack you can walk through |
| [09](cpp09) | The standard library at work | `ex02`, a merge-insertion sort, timed on two containers |

## Try one

You need `make` and a C++ compiler.

```sh
git clone https://github.com/xxxxxxxxxx8/CPP_Modules.git
cd CPP_Modules/cpp09/ex01
make
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

It prints `42`. Some others to try, each from its own folder:

```sh
./convert 42.0f            # cpp06/ex00
./btc input.txt            # cpp09/ex00
./PmergeME 3 5 9 7 4       # cpp09/ex02
```

The flags are strict everywhere: `-Wall -Wextra -Werror -Wshadow -std=c++98`. All 38 programs run under [Valgrind](https://valgrind.org/) without a leak or a bad read.

## Good reading

- [learncpp.com](https://www.learncpp.com/), the friendliest way in
- [cppreference](https://en.cppreference.com/w/cpp), for everything else
- [The C++ FAQ](https://isocpp.org/faq), on why things are the way they are
- [Merge-insertion sort](https://en.wikipedia.org/wiki/Merge-insertion_sort), the idea behind the last exercise
