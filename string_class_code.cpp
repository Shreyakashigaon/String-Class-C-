#include<iostream>
using namespace std;
class String
{
        char *str;

        public:

        /********** default constructor **************/
        String()
        {
                str=new char[20];
                str[0]='\0';

        }


        /********** para constructor **************/
        String(const char *p)
        {
                int i,j=0;
                for(i=0;p[i];i++);
                str=new char[i+1];

                while(p[j])
                {
                        str[j]=p[j];
                        j++;
                }
                str[j]='\0';


        }

        /********** copy constructor **************/
        String(const String &t)
        {
                int i;
                for(i=0;t.str[i];i++);
                str=new char[i+1];
                i=0;
                while(t.str[i]!='\0')
                {
                        str[i]=t.str[i];
                        i++;
                }
                str[i]='\0';
        }



        /**********  destructor **************/
        ~String()
        {
                delete []str;
                cout<<"destructor "<<endl;
        }

        /********** '=' operator **************/

        String& operator =(const String &t)
        {
                if(this==&t)         //if s1=s1
                        return *this;

                delete []str;        //if already has data
                int i;
                for(i=0;t.str[i];i++);
                str=new char[i+1];
                i=0;
                while(t.str[i]!='\0')
                {


                        str[i]=t.str[i];
                        i++;
                }
                str[i]='\0';
                return *this;
        }
/********** '+' operator **************/
String operator +(const String &p)
{
        String temp(*this);
        Strcat(temp,p);
        return temp;
}


/********** '[]' operator **************/

char& operator [](int i)
{

        return str[i];

}


/**********  getdata **************/
void getdata()
{
        cout<<str<<endl;
}

/************************************/

friend ostream& operator <<(ostream& out,String t);
friend istream& operator >>(istream& in,String &t);

friend void Strcpy(String &s1,const String &s2);
friend void Strncpy(String &s1,const String &s2,int n);

friend int Strcmp(const String &s1,const String &s2);
friend int Strncmp(const String &s1,const String &s2,int n);

friend void Strcat(String &s1,const String &s2);
friend void Strncat(String &s1,const String &s2,int n);

friend void Strrev(String &s1);
friend void Strupr(String &s1);
friend void Strlwr(String &s1);

friend char* Strchr(const String &s1,char ch);
friend char* Strrchr(const String &s1,char ch);

friend int Strstr(const String &s1,const char *p);
friend int Strlen(const String &s1);

friend bool operator >(const String &p, const String &q);
friend bool operator <(const String &p, const String &q);
friend bool operator >=(const String &p, const String &q);
friend bool operator <=(const String &p, const String &q);
friend bool operator !=(const String &p, const String &q);
friend bool operator ==(const String &p, const String &q);


};

/**********  strcpy**************/
void Strcpy(String &s1,const String &s2)
{
        int i;
        for(i=0;s2.str[i];i++)
                s1.str[i] = s2.str[i];
        s1.str[i]='\0';
}


/**********  strncpy  **************/
void Strncpy(String &s1,const String &s2,int n)
{
        int i;
        for(i=0;i<n;i++)
                s1.str[i] = s2.str[i];
        s1.str[i]='\0';
}


/**********  strncmp  **************/
int Strcmp(const String &s1,const String &s2)
{
        int i;

        for(i=0;((s1.str[i]) && (s2.str[i]));i++)
        {
                if(s1.str[i] != s2.str[i])
                        return s1.str[i]-s2.str[i];
        }

        return s1.str[i]-s2.str[i];
}

/**********  strncmp  **************/
int Strncmp(const String &s1,const String &s2,int n)
{
        int i;

        for(i=0;i<n;i++)
        {
                if(s1.str[i] != s2.str[i])
                        return (s2.str[i]-s1.str[i]);
        }

        return (s1.str[i]-s2.str[i]);
}

/**********  strcat **************/
void Strcat(String &s1,const String &s2)
{

        char *q;
        int l1,l2,i;

        l1=Strlen(s1);
        l2=Strlen(s2);

        q=new char[l1+l2+1];

        for(i=0;i<l1;i++)
                q[i]=s1.str[i];

        for(int j=0;j<l2;i++,j++)
                q[i]=s2.str[j];

        q[i]='\0';
        delete []s1.str;
        s1.str=q;

}

/**********  strncat **************/
void Strncat(String &s1,const String &s2,int n)
{

        char *q;
        int l1,l2,i;

        l1=Strlen(s1);
        l2=Strlen(s2);
        q=new char[l1+n+1];

        for(i=0;i<l1;i++)
                q[i]=s1.str[i];

        for(int j=0;((j<n) && (s2.str[j]!='\0'));i++,j++)
                q[i]=s2.str[j];

        q[i]='\0';

        delete []s1.str;
        s1.str=q;
}

/**********  Strrev  **************/
void Strrev(String &s1)
{
        int i,j=(Strlen(s1)-1),t;
        for(i=0;i<j;i++,j--)
{
        t=s1.str[i];
        s1.str[i]=s1.str[j];
        s1.str[j]=t;
}

}

/**********  strupr  **************/
void Strupr(String &s1)
{
        int i;
        for(i=0;s1.str[i];i++)
        {
                if(s1.str[i]>='a' && s1.str[i]<='z')
                        s1.str[i]=(s1.str[i])^32;
        }

}

/**********  strlwr  **************/
void Strlwr(String &s1)
{
        int i;
        for(i=0;s1.str[i];i++)
        {
                if(s1.str[i]>='A' && s1.str[i]<='Z')
                        s1.str[i]=(s1.str[i])^32;
        }

}

/**********  Strchr  **************/
char* Strchr(const String &s1,char ch)
{
        int j;
        for(j=0;s1.str[j];j++)
        {
                if(s1.str[j]==ch)
                        return &(s1.str[j]);
        }
        return NULL;
}

/**********  Strrchr  **************/
char* Strrchr(const String &s1,char ch)
{

        int len=Strlen(s1);
        for(int j=len;j>=0;j--)
        {
                if(s1.str[j]==ch)
                        return &(s1.str[j]);
        }
        return NULL;
}

/**********  Strstr  **************/
int Strstr(const String &s1,const char *p)
{
        int i,j;
        if(p[0]=='\0')
                return 0;

        for(i=0;s1.str[i];i++)
        {
                for(j=0;p[j];j++)
                        if(s1.str[i+j]!=p[j])
                                break;
                if(p[j]=='\0')
                        return 1; //substring present
        }
        return 0;

}

/**********  strlen  **************/
int Strlen(const String &s1)
{
        int i;
for(i=0;s1.str[i];i++);
        return i;

}

/**********  '<<' operator  **************/
ostream& operator <<(ostream& out,String t)
{
        out<<t.str<<endl;;
        return out;
}

/**********  '>>' operator  **************/
istream& operator >>(istream& in,String &t)
{
        cin.getline(t.str,20);
        return in;


}

/**********************************************/

bool operator >(const String &p, const String &q)
{
        return Strcmp(p,q) > 0;
}
bool operator <(const String &p, const String &q)
{
        return Strcmp(p,q) < 0;
}
bool operator >=(const String &p, const String &q)
{
        return Strcmp(p,q) >= 0;
}
bool operator <=(const String &p, const String &q)
{
        return Strcmp(p,q) <= 0;
}
bool operator !=(const String &p, const String &q)
{
        return Strcmp(p,q) != 0;
}
bool operator ==(const String &p, const String &q)
{
        return Strcmp(p,q) == 0;
}

/**********************************************/
int main()
{
        //Creation of String objects using the default and parameterized constructors   
        String s1,s2("hello"),s3(s2),s4;
        cin>>s1;       //input stream operator
        s1.getdata();
        s2.getdata();



        /*      
        //copy construction and assignment
        s3.getdata();
        s1=s1;
        s2=s1;
        s2.getdata();
         */

        /*      
        //Concatenation using the addition operator     
        s3=s1+s2;
        s3.getdata();
         */

        /*      
        //Character access using the subscript operator
        cout<<s1[4]<<endl;
         */
/*      
        //Input and output using the stream operators
        cin>>s1;
        cout<<s1;
         */

        /*
        //All comparison operators.      
        cout << "s1 > s2  : " << (s1 > s2) << endl;
        cout << "s1 < s2  : " << (s1 < s2) << endl;
        cout << "s1 >= s2 : " << (s1 >= s2) << endl;
        cout << "s1 <= s2 : " << (s1 <= s2) << endl;
        cout << "s1 == s2 : " << (s1 == s2) << endl;
        cout << "s1 != s2 : " << (s1 != s2) << endl;
         */

        // All required friend string functions.
        // strcpy
        s4 = s1;
        Strcpy(s4,s2);

        cout << "\nAfter strcpy" << endl;
        s4.getdata();


        // strncpy
        s4 = s1;
        Strncpy(s4,s2,3);

        cout << "\nAfter strncpy" << endl;
        s4.getdata();


        // strcmp
        cout << "\nstrcmp result = " << Strcmp(s1,s2) << endl;

        if(Strcmp(s1,s2) == 0)
                cout << "Strings are same" << endl;
        else
                cout << "Strings are not same" << endl;


        // strncmp
        cout << "\nstrncmp result = " << Strncmp(s1,s2,3) << endl;

        if(Strncmp(s1,s2,3) == 0)
                cout << "Strings are same" << endl;
        else
                cout << "Strings are not same" << endl;


        // strcat
        s4 = s1;
        Strcat(s4,s2);

        cout << "\nAfter strcat" << endl;
        s4.getdata();


        // strncat
        s4 = s1;
        Strncat(s4,s2,3);

        cout << "\nAfter strncat" << endl;
        s4.getdata();


        // strrev
        s4 = s1;
        Strrev(s4);

        cout << "\nAfter strrev" << endl;
        s4.getdata();


        // strupr
        s4 = s1;
        Strupr(s4);

        cout << "\nAfter strupr" << endl;
s4.getdata();


        // strlwr
        s4 = s1;
        Strlwr(s4);

        cout << "\nAfter strlwr" << endl;
        s4.getdata();


        // strchr
        s4 = s1;
        char *p1 = Strchr(s4,'e');

        cout << "\nAfter strchr" << endl;

        if(p1 != NULL)
                cout << p1 << endl;
        else
                cout << "Character Not Found" << endl;


        // strrchr
        char *p2 = Strrchr(s4,'e');

        cout << "\nAfter strrchr" << endl;

        if(p2 != nullptr)
                cout << p2 << endl;
        else
                cout << "Character Not Found" << endl;


        // strstr
        cout << "\nAfter strstr" << endl;

        if(Strstr(s4,"ll") == 1)
                cout << "Substring Found" << endl;
        else
                cout << "Substring Not Found" << endl;


        // strlen
        cout << "\nString length = " << Strlen(s4) << endl;


}
