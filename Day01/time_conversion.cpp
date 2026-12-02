#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'timeConversion' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string timeConversion(string s) {
    string lastTwo= s.substr(s.size()-2);
    string middle= s.substr(2,6);
    
    if(lastTwo=="AM"){
        if(s.substr(0,2)=="12") {
            return "00"+middle;
        }else{
            return s.substr(0, 8);
        }
    }else{
        if(s.substr(0,2)=="12"){
            return s.substr(0,8);
        }else{
            int hour= stoi(s.substr(0,2))+12;
            return to_string(hour)+middle;
        }
    }
    return "";
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = timeConversion(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
