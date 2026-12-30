#include"header.h"
using namespace std;
int main()
{
String s1("hello world"),s2(s1),s3,s4;
s3=s1+s2;
cout<<"enter 4th string\n";
cin>>s4;

cout<<"s1 : "<<s1<<endl;
cout<<"s2 : "<<s2<<endl;
cout<<"s3 : "<<s3<<endl;
cout<<"s4 : "<<s4<<endl;

if(s1==s2)
cout<<"s1 and s2 both are equal\n";
if(s3!=s2)
cout<<"s2 and s3 both are not equal\n";
if(s3>s2)
cout<<"s3 greater then s2\n";
if(s1<s3)
cout<<"s1 less then s3\n";
if(s1>=s2)
cout<<"s1 greaterthen are equalto s2\n";
if(s1<=s3)
cout<<"s1 lessthen are equalto s3\n";

cout<<"strcpy(s2,s3) : "<<my_strcpy(s2,s3)<<endl;
cout<<"strrcpy(s2,s3,5) : "<<my_strncpy(s2,s3,5)<<endl;
cout<<"strcmp(s2,s3) : "<<my_strcmp(s2,s3)<<endl;
cout<<"strncmp(s2,s3,5) : "<<my_strncmp(s2,s3,5)<<endl;
cout<<"strcat(s4,s1) : "<<my_strcat(s4,s1)<<endl;
cout<<"strncat(s4,s1,5) : "<<my_strncat(s4,s1,5)<<endl;
cout<<"strrev(s3) : "<<my_strrev(s3)<<endl;
cout<<"strupr(s2) : "<<my_strupr(s2)<<endl;
cout<<"strlwr(s2) : "<<my_strlwr(s2)<<endl;
cout<<"strchr(s1,'l') : "<<my_strchr(s1,'l')<<endl;
cout<<"strrchr(s1,'o') : "<<my_strrchr(s1,'o')<<endl;
cout<<"strstr(s1,'wor') : "<<my_strstr(s1,"wor")<<endl;
cout<<"strlen(s3) : "<<my_strlen(s3)<<endl;

s1[0]='H';
s1[6]='W';
cout<<"char access using subscript s1 :  "<<s1<<endl;
}
   
