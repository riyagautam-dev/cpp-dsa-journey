/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
        for(int column=1;column<=n-row;column++){
            cout<<" ";
        }for(int column=1;column<=row;column++){
            cout<<"*";
        }
        cout<<endl;
    }
}
*/


//pyramid pattern
/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
        for(int column=1;column<=n-row;column++){
            cout<<" ";
        }for(int column=1;column<=row;column++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
*/
/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
        for(int column=1;column<=n-row;column++){
            cout<<" ";
        }for(int column=1;column<=row;column++){
            cout<<row<<" ";
        }
        cout<<endl;
    }
}
    */


/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
        //spaces
        for(int column=1;column<=n-row;column++){
            cout<<"  ";
            //stars
        }for(int column=1;column<=row;column++){
            cout<<column<<" ";
        }
        cout<<endl;
    }
}
*/



/*
#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
        //spaces
        for(int column=1;column<=n-row;column++){
            cout<<"  ";
            //stars
        }for(char name='A';name<='A'+(row-1);name++){
            cout<<name<<" ";
        }
        cout<<endl;
    }
}
*/


#include<iostream>
using namespace std;
int main(){
    int n = 5;
    for (int row=1;row<=n;row++){
        //spaces
        for(int column=1;column<=n-row;column++){
            cout<<"  ";
            //stars
        }for(int column=row;column>=1;column--){
            cout<<column<<" ";
        }
        cout<<endl;
    }
}







