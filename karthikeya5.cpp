#include &lt;iostream&gt;
using namespace std;
class MathOperations {
public:
void add(int a, int b) {
cout &lt;&lt; &quot;Sum = &quot; &lt;&lt; a + b &lt;&lt; endl;
}
void add(double a, double b) {
cout &lt;&lt; &quot;Sum = &quot; &lt;&lt; a + b &lt;&lt; endl;
}
void add(int a, int b, int c) {
cout &lt;&lt; &quot;Sum = &quot; &lt;&lt; a + b + c &lt;&lt; endl;
}
};
int main() {
MathOperations m;
m.add(5, 10);
m.add(2.5, 3.7);
m.add(1, 2, 3);
return 0;
}