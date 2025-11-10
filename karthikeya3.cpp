#include &lt;iostream&gt;
using namespace std;
class Student {
public:
string name;
int rollNo;
void display() {
cout &lt;&lt; &quot;Name: &quot; &lt;&lt; name &lt;&lt; endl;
cout &lt;&lt; &quot;Roll No: &quot; &lt;&lt; rollNo &lt;&lt; endl;
}
};
int main() {
Student s1; // Object creation
s1.name = &quot;John&quot;;
s1.rollNo = 101;
cout &lt;&lt; &quot;Student Details:&quot; &lt;&lt; endl;
s1.display();
return 0;
}