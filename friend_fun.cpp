#include"header.h"

istream & operator >>(istream &in,String &s)
{
cin>>s.s;
return cin;
}
ostream & operator <<(ostream &out,String s)
{
cout<<s.s;
return cout;
}
char * my_strcpy(String &d,String s)
{
int i;
for(i=0;d.s[i]=s.s[i];i++);
return d.s;
}
char * my_strncpy(String& d,String s,int n)
{
int i;
for(i=0;i<n;i++)
d.s[i]=s.s[i];
return d.s;
}
int my_strcmp(String d,String s)
{
int i;
for(i=0;d.s[i];i++)
{
if(d.s[i]!=s.s[i])
return (d.s[i]-s.s[i]);
}
return (d.s[i]-s.s[i]);
}
int my_strncmp(String d,String s,int n)
{
int i;
for(i=0;i<n;i++)
{
if(d.s[i]!=s.s[i])
return d.s[i]-s.s[i];
}
return 0;
}
char * my_strcat(String& d,String s)
{
int l=0,i;
for(l;d.s[l];l++);
for(i=0;d.s[l]=s.s[i];i++,l++);
return d.s;
}
char * my_strncat(String& d,String s,int n)
{
int l=0,i;
for(l;d.s[l];l++);
for(i=0;i<n;i++,l++)
{
d.s[l]=s.s[i];
if(s.s[i]=='\0')
break;
}
d.s[l]='\0';
return d.s;
}
char * my_strrev(String& s)
{
int l,i;
char ch;
for(l=0;s.s[l];l++);
for(--l,i=0;i<l;i++,l--)
{
ch=s.s[i];
s.s[i]=s.s[l];
s.s[l]=ch;
}
return s.s;
}
char * my_strupr(String& s)
{
int i;
for(i=0;s.s[i];i++)
if(s.s[i]>='a'&&s.s[i]<='z')
s.s[i]=s.s[i]-32;
return s.s;
}
char * my_strlwr(String& s)
{
int i;
for(i=0;s.s[i];i++)
if(s.s[i]>='A'&&s.s[i]<='Z')
s.s[i]=s.s[i]+32;
return s.s;
}
char * my_strchr(String& s,char ch)
{
int i;
for(i=0;s.s[i];i++)
{
if(s.s[i]==ch)
return s.s+i;
}
return 0;
}
char * my_strrchr(String& s,char ch)
{
int i;
for(i=0;s.s[i];i++);
for(;i>=0;i--)
{
if(s.s[i]==ch)
return s.s+i;
}
return 0;
}
char * my_strstr(String& s,const char *p)
{
int i,l,k,c,h;
for(l=0;p[l];l++);
for(h=0;s.s[h];h++)
for(i=h,c=0;s.s[i];i++)
{
if(s.s[i]==p[c])
{
c++;
if(c==l)
return s.s+(i-c+1);
continue;
}
c=0;
}
return 0;
}
int my_strlen(String s)
{
int i=0;
for(i=0;s.s[i];i++);
return i;
}
