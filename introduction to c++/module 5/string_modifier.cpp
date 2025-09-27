#include<bits/stdc++.h>
using namespace std;
int main()
{
 string s="hello world";
 //string s2="hi";
 //s+=s2; //2ta string add kora
 //s.append(s2); //2ta string add kora
 //s.push_back('A'); //string er seshe kono character add kora
// s+='A'; //string er seshe kono character add kora
//s.pop_back();//string er last char remove hbe
//s.pop_back(); //jotobar dibo totobar 1ti kre char kmbe
 //s="gello";//notun string assign krte chaile
string s2="hi";
//s=s2;//aita na diye assigbn func o deya jai
//s.assign(s2);//chaile s2 na diye nijer icchemoto string deya jai
//s.erase(5);//5 no index theke sb dlt hoye jabe
//s.erase(3,2); //3 er 2 dichi mane (hel) er porer 2 ta char dlt hbe,bakigula tkhbe
//s.replace(6,5,"hi");//6no index e jai 5 ta char soriye oi jaigai hi k bshabo
//s.replace(6,0,"hi");//6no index a jai kono char dlt na kore string bshabo
s.insert(5,"tuli");//koto no index a ki insert krbo
cout<<s<<endl;
return 0;
}