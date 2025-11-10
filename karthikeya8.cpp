#include &lt;iostream&gt;
using namespace std;
class Counter {
static int count;r
public:
Counter() {
count++;
}
static void showCount() { 
cout &lt;&lt; &quot;Object count = &quot; &lt;&lt; count &lt;&lt; endl;
}
};
int Counter::count = 0; s
int main() {
Counter c1, c2, c3;
Counter::showCount():