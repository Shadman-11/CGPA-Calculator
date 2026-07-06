
#include<iostream>
#include<string>
#include<iomanip>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<cctype>
#include<limits>
using namespace std;

struct Subject{
    string name;
    double credit;
    string grade;
    double point;

};

string normalize_grade(string grade){
 string g;
 for(char ch:grade){
    if(!isspace(static_cast<unsigned char>(ch))){
    g+=static_cast<char>(toupper(static_cast<unsigned char>(ch)));
 }}

if(g=="APLUS") return "A+";
if(g=="AMINUS") return "A-";
if(g=="BPLUS") return "B+";
if(g=="BMINUS") return "B-";
if(g=="CPLUS") return "C+";
return g;}

double gradepoint(const string& gradeInput){
static unordered_map<string,double>table={
    {"A+",4.00},{"A",3.75},{"A-",3.50},
    {"B+",3.25},{"B",3.00},{"B-",2.75},
    {"C+",2.50},{"C",2.25},{"D",2.00},{"F",0.00}

};
string grade=normalize_grade(gradeInput);
if(table.find(grade)==table.end()) return -1.0;
return table[grade];
}

int main(){
    int n;
    cout<<"How many subjects? ";
    while(!(cin>>n)||(n<=0)){
          cout<<"Enter a positive number:";
          cin.clear();
          cin.ignore(numeric_limits<streamsize>::max(),'\n');

          }
          cin.ignore(numeric_limits<streamsize>::max(),'\n');
    vector<Subject>subjects;
    double totalcredits=0;
    double totalweight=0;
    for(int i=0;i<n;i++){
        Subject s;
        cout<<i+1<<".Course"<<" name: ";
        getline(cin,s.name);
        cout<<"Credit:";
        while(!(cin>>s.credit)||s.credit<=0){
            cout<<"Credit must be positive number.";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(),'\n');
        }
                    cin.ignore(numeric_limits<streamsize>::max(),'\n');
            while(true){
                cout<<"Grade(A+,A-,A,B+,B,B-,C+,C,D,F):";
                getline(cin,s.grade);
                s.grade=normalize_grade(s.grade);
                s.point=gradepoint(s.grade);
                if(s.point>=0.0) break;
                cout<<"Invalid grade.Try again\n";

            }
            totalcredits+=s.credit;
            totalweight+=s.credit*s.point;
            subjects.push_back(s);
    }
    double cgpa=totalweight/totalcredits;
     cout << "\n---------------- Result ----------------\n";
    cout << left << setw(25) << "Subject" << setw(10) << "Credit" << setw(10) << "Grade" << setw(12) << "Point" << "\n";
    cout << "--------------------------------------------------------\n";
    for (const auto& s : subjects) {
        cout << left << setw(25) << s.name
             << setw(10) << fixed << setprecision(2) << s.credit
             << setw(10) << s.grade
             << setw(12) << fixed << setprecision(2) << s.point << "\n";
    }

    cout << "--------------------------------------------------------\n";
    cout << "Total Credits: " << fixed << setprecision(2) << totalcredits << "\n";
    cout << "Your CGPA: " << fixed << setprecision(2) << cgpa << "\n";

    return 0;


}
