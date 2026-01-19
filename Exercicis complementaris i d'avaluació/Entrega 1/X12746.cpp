#include <iostream>
#include <string>
#include <map>
// Add more includes if you wish.
// ...

using namespace std;

// Add auxiliary functions if you wish.
// ...

int main()
{
  // Declare and initialise more data if you wish.
  // ...
  string command;
  map<int, int> v ;                 // Simulamos un vector<int> con un map<int, int>
  int pos_min = 0 , pos_max = -1 ;  // Primera y última posición válida respectivamente

  while (cin >> command) {
    if (command == "v.push_back(") {
      int val;
      cin >> val;
      string ending;
      cin >> ending; // Això consumeix el ");"

      ++pos_max ;         // Avanzamos 
      v[pos_max] = val ;  // En el key pos_max se guarda val
    } 
    else if (command == "v.push_front(") {
      int val;
      cin >> val;
      string ending;
      cin >> ending; // Això consumeix el ");"
      
      --pos_min ;         // Retrocedemos
      v[pos_min] = val ;  // En el key pos_min se guarda val
    } 
    else if (command == "v.pop_front();") {
      v.erase(pos_min) ;  // Borramos el elemento front
      ++pos_min ;         // Ajustamos pos_min
    } 
    else if (command == "v.pop_back();") {
      v.erase(pos_max) ;  // Borramos el elemento back
      --pos_max ;         // Ajustamos pos_max
    } 
    else if (command == "v.resize(") {
      int newsize;
      cin >> newsize;
      string ending;
      cin >> ending; // Això consumeix el ");"

      if (newsize <= (pos_max - pos_min) + 1) {
        v.erase(v.lower_bound(pos_min + newsize), v.end()) ; // Borramos los elementos
        pos_max = pos_min - 1 + newsize ;                    // Actualizamos la última posición válida
      }
      // El nuevo tamaño es más grande que (pos_max - pos_min) + 1
      else pos_max += newsize - (pos_max - pos_min + 1) ;    // Solo actualizamos la última posición válida
    } 
    else if (command == "cout<<v[") {
      int index;
      cin >> index;
      string ending;
      cin >> ending; // Això consumeix el "];"

      if (v.find(index + pos_min) == v.end()) cout << 0 ; 
      else cout << v[index + pos_min] ;                  
      cout << endl ;
    } 
    else if (command == "cout<<v;") {
      for (int i = pos_min ; i < pos_max ; ++i) {
        if (v.find(i) == v.end()) cout << 0 << ',' ;
        else cout << v[i] << ',' ;
      }
      if (v.find(pos_max) == v.end()) cout << 0 ;
      else cout << v[pos_max] ;
      cout << endl ;
    } 
    else if (command == "v[") {
      int index;
      cin >> index;
      string mid;
      cin >> mid; // Això consumeix el "]="
      int val;
      cin >> val;
      string ending;
      cin >> ending; // Això consumeix el ";"

      v[index + pos_min] = val ;
    } 
    else if (command == "//") {
      string comment;
      getline(cin, comment);
      cout << "//" << comment << endl;
    } 
    else {
      cout << "Wrong command '" << command << "'" << endl;
      string discard;
      getline(cin, discard);
    }
  }
}