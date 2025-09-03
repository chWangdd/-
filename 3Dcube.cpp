#include <iostream>
#include<cstdio>
using namespace std;

int main(){
    std::cout<<"hello iotream " <<endl ;
    printf("hello cstdio") ;
    int a,b,c,nums ;
    std::cin>> a ;
    std::cin>> b ;
    std::cin>> c ;
    std::cin>> nums ;
// a shape x
// b shape o
// c shape ? using 3D line /

//    for(int i=0;i<)

    for(int i=0;i<(a+c);i=i+1){
        if ((i>=c)&&(i<=(a+c-1))){std::cout<<"x";}
        else {std::cout<<" ";}
    }
    std::cout<<std::endl;
    for(int i=c;i>0;i=i-1){
            for(int j=0;j<i+1;j=j+1){
                    if(j==i-1){
                            std::cout<<"/";
                            for(int k=0;k<a;k=k+1){
                                if(k==a-1){std::cout<<"/";}
                                else{std::cout<<" ";}
                            }
                    }
                    else {
                            if(j==i && i==1){continue;}
                            else{std::cout<<" ";}
                    }
            }
            std::cout<<std::endl;

    }

    for(int i=0; i<a; i=i+1){
        std::cout << "x" ;
    }
    std::cout<<std::endl;

    for (int i=0; i<b ; i=i+1){
            for(int j=0; j<a ; j=j+1){
                if(j==0) {std::cout<<"o";}
                else if (j==(a-1)) {std::cout<<"o"<<std::endl;}
                else {std::cout<<" ";}
            }
    }
    for(int i=0; i<a; i=i+1){
        std::cout << "x" ;
    }
    return 0 ;
}
