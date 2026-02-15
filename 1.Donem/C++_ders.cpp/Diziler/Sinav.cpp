 #include <iostream>
 using namespace std;
 int x(int);
 int y(int, int);
 int z(int, int, int);
 int main()
 {
 
    for (int i = 0; i < 10; i++)
    {
    if (i % 2 == 0)
       {
        i+= x(i * i * i + 100) + y(i, i) + z(i / 2, i, i);
        }
    cout << i;
    }
}
 int x(int a)
 {
 if (a >= 0 && a < 100)
 return 1;
 if (a >= 100 && a < 1000)
 return 2;
 if (a >= 1000)
 return 3;
 return 0;
 }
 int z(int a, int b, int c)
 {
 if (a ==b ==c)
 return 1;
if (a
 != b != c)
 return 2;
 return 0;
 }
 int y(int a, int b)
 {
 if (a == b )
 return 1;
 else
 return 0;
 return 0;
 }