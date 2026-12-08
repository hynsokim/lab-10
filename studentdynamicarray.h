#include "student.h"
namespace kimhynso2549013
{
   class studentdynamicarray
   {
    int n;
    student*a;
    public:
     studentdyanmicarray(int m =10):n=m; a{new int [n]} {}
     ~studentdynamicarray(){delete []a;}
     
     studentdynamicarray(const studentdynamicarray&copy):n{copy.n}
     {
           if(copy.a)
            { 
               a=new student[n];
               for(int i=0;i<n;++i)
                    a[i]=copy.a[i];
            }
            else 
            a=nullptr;

     }

     studentdynamicarray&operator=(const studentdynamicarray&copy)
     {  if(this!=&copy)
         {  
           
            if(copy.a)
            {           
               
            n=copy.n;
            delete []a;

               a=new student[n];

               for(int i = 0;  i<n; ++i)
                   a[i]=copy.a[i];
            }
            else a =nullptr;

         }
         return *this;

     }
      studentdynamicarray(studentdynamicarray &&move) noexcept
      : n{move.n},a{move.a}
      {
          move.n=0;
          move.a=nullptr;

      }

     studentdynamicarray &operator=(studentdynamicarray &&move) noexcept
     {
          if(this!=&move)
          { 
             delete[] a;
             n=move.n;
             a=move.a;

             move.n=0;
             move.a=nullptr;
          }
            return *this;

     }

     student & operator[](int i)
     {
          if(i<n)
            return a[i];
         else
         {
           std::cout<<"illegal index";
           std::exit(1);

         }

     }
     void printall()const//배열이 있을 겨우 다 출력
     {   
         if(a)
         {    for(i=0;i<n;i++)
             std::cout<<a[i] <<endl;
         }
         else
            std::cout<<"no index";
     }


   };
   }

   






}