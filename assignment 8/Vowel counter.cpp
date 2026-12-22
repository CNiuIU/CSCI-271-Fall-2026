#include <iostream>
#include <string>

using namespace std;

int main (){

string sentence;
cout << "enter a sentence: ";
getline (cin, sentence);

int vowelCount = 0;
for(char c : sentence) {
if (c == 'a' || c == 'A' ||
	c == 'e' || c == 'E' ||
	c == 'i' || c == 'I' ||
	c == 'o' || c == 'O' ||
	c == 'u' || c == 'U'){
vowelCount++;
}
}
cout << "vowels: "<<vowelCount <<endl;
return 0;
}