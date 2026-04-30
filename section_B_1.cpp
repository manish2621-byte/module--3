#include<iostream>
using namespace std;
int main(){
    int hours;
    cout<<"enter hours studied today: ";
    cin>>hours;
    if(hours==0)
{
    cout<<" you didn't study today🥲🥲start now ,even 30 matters!"<< endl;
}
else if(hours>=1 && hours<=2)
{
cout<<"good start  keep going 👍 you can do better!"<< endl;
}
else if(hours>3 && hours<=5)
{
cout<<"nice work you're doing great 😍😍keep it up!"<<endl;
}
else if(hours>5 && hours<=8)
{
    cout<<"excellent work you're on the right track 🚀🚀keep it up!">>endl;
}
else
{
cout<<"amazing you're a study machine don't forget rest too!"<<endl;
}
return 0;

}