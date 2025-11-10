#include &lt;iostream&gt;
using namespace std;
class Base {
protected:
int a;
public:
void getA() {
cout &lt;&lt; &quot;Enter a: &quot;;
cin &gt;&gt; a;
}
};
class Intermediate : public Base {
protected:
int b;
public:
void getB() {
cout &lt;&lt; &quot;Enter b: &quot;;
cin &gt;&gt; b;
}
};
class Derived : public Intermediate {
public:
void display() {
cout &lt;&lt; &quot;Sum = &quot; &lt;&lt; a + b &lt;&lt; endl;
}
};
int main() {
Derived obj;
obj.getA();
obj.getB();
obj.display();
return 0;
}