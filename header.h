 #include<iostream>
 using namespace std;
 class String
 {
  char *s;
   public:
   String()
   {
   s=new char[100];
//   cout<<"*** Enter a String ***\n";
//   cin.getline(s,100);
  }
  
  String(const char *p)
  {
  s=new char[100];
  for(int i=0;s[i]=p[i];i++);
  }
  
  String(const String& t)
  {
  s=new char[100];
  for(int i=0;s[i]=t.s[i];i++);
  }
  
  ~String()
  {
  delete[] s;
  }
  
  bool operator ==(String t)
  {
  int i;
  for(i=0;s[i]||t.s[i];i++)
  if(s[i]!=t.s[i])
  return 0;
  return 1;
  }
  
  bool operator !=(String t)
  {
  int i;
  for(i=0;s[i]||t.s[i];i++)
  if(s[i]!=t.s[i])
  return 1;
  return 0;
  }
  
  bool operator >(String t)
  {
  int i;
  for(i=0;s[i]||t.s[i];i++)
  {
  if(s[i]!=t.s[i])
  {
  if(s[i]>t.s[i])
  return 1;
  else
  return 0;
  }
  }
  return 0;
  }
  
  bool operator <(String t)
  {
  int i;
  for(i=0;s[i]||t.s[i];i++)
  {
  if(s[i]!=t.s[i])
  {
  if(s[i]<t.s[i])
  return 1;
  else
  return 0;
  }
  }
  return 0;
  }
  
  bool operator >=(String t)
  {
  int i;
  for(i=0;s[i]||t.s[i];i++)
  {
  if(s[i]!=t.s[i])
  {
  if(s[i]>t.s[i])
  return 1;
  else
  return 0;
  }
  }
  return 1;
  }
 
  bool operator <=(String t)
  {
  int i;
  for(i=0;s[i]||t.s[i];i++)
 {
 if(s[i]!=t.s[i])
 {
 if(s[i]<t.s[i])
 return 1;
 else
 return 0;
 }
 }
 return 1;
 }

 String operator +(String t)
 {
 int i,j;
 String temp;
 for(i=0;temp.s[i]=s[i];i++);
 for(j=0;temp.s[i]=t.s[j];i++,j++);
 return temp;
 }

 String& operator =(String t)
 {
 int i;
 for(i=0;s[i]=t.s[i];i++);
 return *this;
 }
 
 char& operator[](int i)
 {
 return s[i];
 }
 
friend istream & operator >>(istream &,String &);
friend ostream & operator <<(ostream &,String);
friend char * my_strcpy(String&,String);
friend char * my_strncpy(String&,String,int);
friend int my_strcmp(String,String);
friend int my_strncmp(String,String,int);
friend char * my_strcat(String&,String);
friend char * my_strncat(String&,String,int);
friend char * my_strrev(String&);
friend char * my_strupr(String&);
friend char * my_strlwr(String&);
friend char * my_strchr(String&,char);
friend char * my_strrchr(String&,char);
friend char * my_strstr(String&,const char *);
friend int my_strlen(String);
};

