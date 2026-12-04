#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    char data[100] = "FAKULTAS PARIWISATA DAN TEKNOLOGI INFORMASI";

    int panjang_kata = strlen(data);

    cout<< "jumlah kata dari : " << data<<endl;
    cout << panjang_kata;
}