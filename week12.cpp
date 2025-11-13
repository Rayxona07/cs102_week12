#include <iostream>
#include <cmath>
#include <vector>
#include <string>
using namespace std;
 int main() {
 const int SIZE = 10;
 float *ptr,arr[SIZE];
 ptr=arr;
 for(int i=0;i<SIZE;i++){
 float score;
 cin>>score;
 *(ptr+1)=round(score * 0.3f);
 }
 for(int i=SIZE-1;i>=0;--i){
     cout<<*(ptr+i);
 if (i>0) cout<<" ";
 }
 cout<<endl;
 return 0;
 }
//Problem 2
  int evenCount(const int* a,int size) {
     int count=0;
     const int*p=a;
     for (int i=0;i<size;i++) {
         if (*p%2==0) count++;p++;
         {
             return count;
         }
         int main() {
             int size;
             cin>>size;
             int arr[size];
             for (int i=0;i<size;i++) cin>>arr[i];
             cout<<evenCount(arr,size)<<endl;
             return 0;

         }
     }
 }
//Problem 3
 bool is_mirrored(const int*a,const int*b,int size) {
     const int*p1=a;
     const int*p2=b+size-1;
     for (int i=0;i<size;i++) {
         if (*p1 !=*p2) return false;
         p1++;
         p2--;
     }
     return true;
 }
 int main() {
     int size;
     cin>>size;
     int arr1[size],arr2[size];
 for (int i=0;i<size;i++)
     cin>>arr1[i]>>arr2[i];
 cout<<is_mirrored(arr1,arr2,size)<<endl;
 return 0;
 }
//problem 4
 void sumArrays(const double* arr1,const double* arr2,double sum,int size) {
    const double*p1 = arr1;
    const double*p2 = arr2;
    double ps=sum;
    for(int i=0;i<size;i++) {
        ps=*p1+*p2;
        p1++;
        p2++;
        ps++;
    }
}
int main() {
    int size;
    cin>>size;
    double a[size],s[size];
    for (int i=0;i<size;i++) {
        cin>>a[i];
        for (int j=0;j<size;j++) {
            cin>>s[j];
            sumArrays(a,s,j,size);
            for (int i=0;i<size;i++) {
                cout<<a[i]<<" ";
                if (i==size-1) {
                    cout<<" "<<endl;
                }
                cout<<endl;
                return 0;
            }
        }

}
//problem 5
void swap(int* arr1,int*arr2, int size) {
    int*p1=arr1;
    int*p2=arr2;
    for(int i=0;i<size;i++) {
        int temp=*p1;
      *p1=*p2;
        *p2=temp;
        p1++;
        p2++;
    }
}
int main() {
    int size;
    cin>>size;
    int a[size],b[size];
    for(int i=0;i<size;i++) {
        cin>>a[i];
         for(int j=0;j<size;j++) {
             cin>>b[j];
             swap(a,b,size);
             for (int i=0;i<size;i++) {
                 cout<<a[i]<<" ";
                 if (i==size-1) {
                     cout<<endl;
                     for (int j=0;j<size;j++) {
                        cout<<b[j]<<" ";
                        if (j==size-1) {
                            cout<<endl;
                        }
                    }
                }
            }
        }
    }
}
//problem 6
 bool is_in(const int*arr1,const int* arr2, int size1,int size2) {
     const int *p1=arr1;
     for (int i=0;i<size1;i++) {
 bool found=false;
 const int *p2=arr2;
 for (int j=0;j<size2;j++,++p2) {
     if (*p1==*p2) {
         found = true;
         break;
     }
     p2++;
 }
 if (!found) return false;
 p1++;
     }
     return true;
 }

int main() {
     int n1, n2;
     cin >> n1;
     int a[n1];
     for (int i = 0; i < n1; i++) cin >> a[i];
     cin >> n2;
     int b[n2];
     for (int i = 0; i < n2; i++) cin >> b[i];
     cout << is_in(a, b, n1, n2);
 }
//Problem 7
void power(double* n, const int* p) {
     *n = pow(*n, *p);
 }

int main() {
     double num;
     int powVal;
     cin >> num >> powVal;
     power(&num, &powVal);
     cout << num;
 }
//Problem 8
vector<int> addOne(vector<int>& v) {
    int carry = 1;
    for (int i = 0; i < v.size(); i++) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
    }
    if (carry) v.push_back(carry);
    return v;
}

int main() {
    vector<int> v;
    int x;
    while (cin >> x)
        v.push_back(x);
    vector<int> res = addOne(v);
    for (int i = res.size() - 1; i >= 0; i--)
        cout << res[i];
}
//Problem 9
int main() {
    string s;
    cin >> s;
    s[0] = toupper(s[0]);
    for (int i = 1; i < s.length(); i++)
        s[i] = tolower(s[i]);
    cout << s;
}
//Problem 10
int singleNumber(vector<int>& v) {
    int res = 0;
    for (int x : v)
        res ^= x;
    return res;
}

int main() {
    vector<int> v;
    int x;
    while (cin >> x)
        v.push_back(x);
    cout << singleNumber(v);
}
