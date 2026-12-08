#include "studentdynamicarray.h"
#include <vector>

namespace kimhynso2549013
{ 
     
 void printstudentvectorarray(std::vector<studentdyanmicarray> v )
     {
          for(const auto& vi : v)
                vi.printall();
            std::cout<<v.size()<<"/" <<v.capacity()<<std::endl;
     } 
 }
int main()
{

using namesapce kimhynso2549013;
studentdynamicarray a1{2},a2,a3;
a1[0] = student{"kim",1234567,100};
a1[1]=student{"lee",2345678,99};
std::cout<<a1.printall();

a2=a1;
std::cout<<"a2";

a2.printall();

a3=std::move(a2);

std::cout<<"a3";a3.printall()

std::vector<studentdynamicarray> v;printvectorstudentdynamicarray(v);
v.push_back(a1);printvectorstudentdynamicarray(v);
v.push_back(std::move(a1));printstudnentdynamicarrray(v);
a1.printall();

return 0;

}

//vector쓰려고 하잖아 앜앜앜앜ㅋ아카앜아캉카앜아카앜아캉카아캉카아캉카아카