OPCIONS = -D_JUDGE_ -D_GLIBCXX_DEBUG  -O2 -Wall -Wextra -Werror -Wno-sign-compare -std=c++11 -fno-extended-identifiers

program.exe: program.o Lavadora.o Cubeta.o Prenda.o
	g++ -o program.exe *.o

Lavadora.o: Lavadora.hh
	g++ -c Lavadora.cc $(OPCIONS)

Cubeta.o: Cubeta.hh 
	g++ -c Cubeta.cc $(OPCIONS)

Prenda.o: Prenda.hh 
	g++ -c Prenda.cc $(OPCIONS)

program.o: program.cc Cubeta.hh Lavadora.hh Prenda.hh
	g++ -c program.cc $(OPCIONS)

clean:
	rm *.o
	rm *.exe