using namespace std;
int main()
{
    int a, b;
    cin >> a >> b;
try
    {
        if(b == 0){
            throw b;
            }else{
        cout << a / b;
        }
    }
    catch(int e)
    {
        cout << "cannot divide by zero";
    }
return 0;
}
