#include<iostream>
using namespace std;
int main() {
int a, b;
cout <<Enter two numbers: <<
cin  >>b;
try {
if (b == 0)
throw &quot;Division by zero error!&quot;;
cout "<<Result = "<< a / b <<endl;
} catch (const char* msg) {
cout &lt;&lt; msg &lt;&lt; endl;
}
return 0;
}