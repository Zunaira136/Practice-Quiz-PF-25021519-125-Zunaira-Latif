#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of plants = ";
    cin>>n;
    float price, discount, total, totalDiscount;
    discount = 0;
    total = 0;
    totalDiscount = 0;
    for(int i = 1; i<=n; i++)
    {
        cout<<"Enter price of plant"<<i<<" = ";
        cin>>price;
        if(price<300)
        {
            discount = price * 0.07;
            price = price - discount;
        }
        total = total + price;
        totalDiscount = totalDiscount + discount;
    }
    cout<<"Total Revenue = "<<total<<endl;
    cout<<"Total discount = "<<totalDiscount<<endl;
    return 0;
}