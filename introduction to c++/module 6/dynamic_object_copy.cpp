#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
    string country;
    int jersey;
    Cricketer(string country,int jersey){
        this->country=country;
        this->jersey=jersey;
    }
};
int main()
{
 Cricketer* Dhoni=new Cricketer("india",90);
Cricketer* Kohli=new Cricketer("india",18);
*Kohli=*Dhoni;
delete Dhoni;
cout<<Kohli->country<<" "<<Kohli->jersey<<endl;

return 0;
}
