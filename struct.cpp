#include <iostream>
#include <string>
#include <sstream>
using namespace std;

struct movieDetails
{
    string name;
    int year;
};
movieDetails mine, yours;

void printMovieDetails(movieDetails movie){
   cout << movie.name;
  cout << " (" << movie.year << ")\n";

}

void getMovieDetails(movieDetails &movie){
    string mystr;
  cout << "Enter title: ";
  getline (cin,movie.name);
  cout << "Enter year: ";
  getline (cin,mystr);
  stringstream(mystr) >> movie.year;

}



int main(){

    string yearInStr;
    getMovieDetails(mine);
    getMovieDetails(yours);
    printMovieDetails(mine);
    printMovieDetails(yours);

}
