#include <iostream>
#include <vector&gt>
#include <algorithm>
using namespace std;
int main() {
vector&lt;int&gt; v = {5, 2, 8, 1, 3};
sort(v.begin(), v.end());
cout &lt;&lt; &quot;Sorted Vector
:
for (int x : v)
cout << x &lt;&lt; <<
cout <<" endl;
cout <<Max Element: <<*max_element(v.begin(), v.end()) &lt;&lt; endl;
return 0;
}