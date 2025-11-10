#include <iostream>
#include <istring.h>
using namespace std;
class MyString {
char str[50];
public:
void getData() {
cout <,"Enter string"<<
cin >>str;
}
void display() {
cout &lt;&lt; str &lt;&lt; endl;
}
MyString operator=(MyString &amp;s) { // Assignment operator
strcpy(str, s.str);
return *this;
}
bool operator==(MyString &amp;s) { // Comparison operator
return strcmp(str, s.str) == 0;
}
};
int main() {
MyString s1, s2;
s1.getData();
s2.getData();
cout <<"\nBefore assignment:\n";
cout &lt;&lt; &quot;s1 = &quot;; s1.display();
cout &lt;&lt; &quot;s2 = &quot;; s2.display();

s2 = s1; // Using overloaded assignment
cout &lt;&lt; &quot;\nAfter assignment:\n&quot;;
cout "";s1 = ""; s1.display();
cout <<"s2 = "; s2.display();
if (s1 == s2)
cout<,"Strings are Equal"<< endl;
else
cout <<"Strings are Not Equal"<< endl;
return 0;
}