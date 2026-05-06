#include<iostream>
using namespace std;
void pattern1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) cout<<"*";
        cout<<endl;
    }

}
void pattern2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) cout<<"*";
        cout<<endl;
    }
}
void pattern3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) cout<<j<<" ";
        cout<<endl;
    }
}

void pattern4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) cout<<i<<" ";
        cout<<endl;
    }
}

void pattern5(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++) cout<<"*";
        cout<<endl;
    }
}
void pattern6(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++) cout<<j;
        cout<<endl;
    }
}

void pattern7(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++) cout<<" ";
        for(int j=1;j<=i;j++) cout<<"*";
        for(int j=2;j<=i;j++)cout<<"*";
        cout<<endl;
    }
}

void pattern8(int n){
    for(int i=1;i<=n;i++){
        for(int j=2;j<=i;j++) cout<<" ";
        for(int j=1;j<=n+1-i;j++) cout<<"*";
        for(int j=1;j<=n-i;j++)cout<<"*";
        cout<<endl;
    }
}

void pattern9(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++) cout<<" ";
        for(int j=1;j<=i;j++) cout<<"*";
        for(int j=2;j<=i;j++)cout<<"*";
        cout<<endl;
    }
        for(int i=1;i<=n;i++){
        for(int j=2;j<=i;j++) cout<<" ";
        for(int j=1;j<=n+1-i;j++) cout<<"*";
        for(int j=1;j<=n-i;j++)cout<<"*";
        cout<<endl;
        }
        
    }

void pattern10(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++) cout<<"*";
        cout<<endl;
    }
    for(int i=1;i<=n;i++){
        for(int j=n-1;j>=i;j--) cout<<"*";
        cout<<endl;
    }

}

void pattern11(int n){
  int start=1;
  for(int i=0;i<n;i++){
    if(i%2 == 0) start=1;
    else start=0;
    for(int j=0;j<=i;j++){
      cout<<start<<" ";
      start=1-start;
    }
    cout<<"\n";
  }
}
void pattern12(int n){
  int space=2*(n-1);
    for(int i=1; i<=n;i++){
      // numbers
        for(int j=1;j<=i;j++){
          cout<<j;
        }

      // space
        for(int j=1;j<=space;j++){
          cout<<" ";
        }

      // numbers
      for(int j=i;j>=1;j--){
        cout<<j;
      }
     cout<<"\n"; 
     space-=2;
    }
  }
void pattern13(int n){
  int num=1;
  for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
      cout<<num ;
      num=num+1;
    }
    cout<<"\n";
  }
}
void pattern14(int n){
  // int num=1;
  for(int i=0;i<=n;i++){
    for(char j='A';j<='A'+i;j++){
      cout<<j ;
      // num=num+1;
    }
    cout<<"\n";
  }
}
void pattern15(int n){
  // int num=1;
  for(int i=0;i<=n;i++){
    for(char j='A';j<='A'+n-i;j++){
      cout<<j ;
      // num=num+1;
    }
    cout<<"\n";
  }
}
void pattern16(int n){
  for(int i=0;i<=n;i++){
    char ch='A'+i;
    for(char j='A';j<='A'+i;j++){
      cout<< ch ;
    }
    cout<<"\n";
  }
} 
void pattern17(int n){
  for(int i=0;i<n;i++){
    for(int j=0;j<n-i-1;j++){
      cout<<" ";
    }

    char ch='A';
    int bp=(2*i+1)/2;
    for(int j=1;j<=2*i+1;j++){
      cout<<ch;
      if(j<=bp) ch++;
      else ch--;
    }

    for(int j=0;j<n-i-1;j++){
      cout<<" ";
    }
    cout<<endl;
  }
}
void pattern18(int n){
  for(int i=0;i<n;i++){
    for(char ch='E'-i;ch<='E';ch++){
      cout<<ch<<" ";
    }
    cout<<endl;
  }
}

int main(){
        int n;
        cin>>n;
        // pattern1(n);
        // pattern2(n);
        // pattern3(n);
        // pattern4(n);
        // pattern5(n);
        pattern10(n);
    
}