#include &lt;iostream&gt;
using namespace std;
template &lt;class T&gt;
class Calculator {
T num1, num2;
public:
Calculator(T n1, T n2) : num1(n1), num2(n2) {}
void display() {
cout << Sum = "<<num1 + num2 << endl;
}
};
int main() {
Calculator&lt;int&gt; c1(10, 20);
Calculator&lt;float&gt; c2(2.5, 3.5);
c1.display();
c2.display();
return 0;
}