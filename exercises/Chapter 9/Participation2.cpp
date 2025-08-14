#include <iostream>

using namespace std;

class Job {
    friend ostream& operator<<(ostream&, const Job&);
    friend istream& operator>>(istream&, Job&);
    private:
        int jobNum, time;
        float hourlyRate;
    public:
        Job(int, int, float);
        int operator+(Job);
};

Job::Job(int jobNum, int time, float hourlyRate){
    this->jobNum = jobNum;
    this->time = time;
    this->hourlyRate = hourlyRate;
}

ostream& operator<<(ostream& out, const Job& aJob){
    out << "Job Number: " << aJob.jobNum << "\nTime to complete: " << aJob.time << "hours.\nHourly Rate: " << aJob.hourlyRate;
    return out;
}

istream& operator>>(istream& in, Job& aJob){
    cout << endl;
    cout << "Enter the job number: ";
    in >> aJob.jobNum;
    cout << "\nEnter the time in hours to complete: ";
    in >> aJob.time;
    cout << "\nEnter the hourly rate: ";
    in >> aJob.hourlyRate;
}

int Job::operator+(Job aJob){
    int sum = time + aJob.time;
    return sum;
}

int main(){
    Job aJob(5, 1, 21.22), anotherJob(6,2,40.44);
    cout << aJob << endl;
    cout << aJob + anotherJob;
    return 0;
}
