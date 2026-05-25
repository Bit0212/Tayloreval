#include <iostream>
#include <chrono>
#include <thread>
#include <atomic>
std::atomic<bool> detenedor(false);

void esperador(){
std::cin.get();
 detenedor =true;
  
}
int fac(int b){
  int k =b;
  int f =1;
  for(int i =1; i<b; i++){
    f*=k;
    k--;
    if(k==1)
    break;
  }
  return f;
}
double taytayE(int a ){
  double totalitaris =1;
 for(double i =1.0;
i<a;
i+=1.0){
  totalitaris+= 1.0/fac(i);
} 
  return totalitaris;
  
}
void warten(){
  std::cout << ".";
        std::cout.flush();

        std::this_thread::sleep_for(std::chrono::milliseconds(500));
   
  }    
  
int main(){
  int k =0;
  std::cout<<"accuracy?  ";
std::cin>>k;

std::cout<<taytayE(k);
std::cin.ignore();
std::thread imputado(esperador);

while(!detenedor){
  warten();
}
imputado.join();

return 0;

  
}
