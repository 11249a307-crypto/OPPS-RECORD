#include <iostream>
#include <stream>
using namespace std;
int main() {
ofstream fout(&quot;data.txt&quot;);
fout "<<Hello, File Handling in C++!:
fout.close();
ifstream fin(&quot;data.txt&quot;);
string text;
getline(fin, text);
cout <<"File Content: <<" text << endl;
fin.close();
return 0;
}