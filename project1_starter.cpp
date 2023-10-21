#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

struct MeetingTime 
{
    int startTime;
    int endTime;
    
};

vector<MeetingTime> bubbleSort(vector<MeetingTime>& schedule){
    int len = schedule.size();
    for(int i = 0; i < len - 1; i++){
        for(int j = 0; j < len - i -1; j++){
            if(schedule[j].startTime > schedule[j + 1].startTime){
                swap(schedule[j], schedule[j+1]);
            }
        }
    }
    return schedule; 
}

// Function to merge busy schedules
vector<MeetingTime> combineSchedules(const vector<vector<MeetingTime>>& busySchedules) 
{
    // Implement the combining process here
    vector<MeetingTime> mergedSchedule;
    for(const vector<MeetingTime>& schedule : busySchedules ){
        for(const MeetingTime& meeting : schedule)
        {
            mergedSchedule.push_back(meeting);
        }
    }
   return mergedSchedule;
}


// Function to find when everyone is available
vector<MeetingTime> findAvailableTimes(const vector<MeetingTime>& mergedSchedule, 
MeetingTime dailyAvailability, int meetingDuration) 
{
    vector<MeetingTime> availableTimes;

    // Implement the process to find available meeting times here

    return availableTimes;
}

int main() 
{
    vector<vector<MeetingTime>> busySchedules; 
    MeetingTime dailyAvailability;  
    int meetingDuration;

    ifstream input("Input.txt");
    if(!input){
        cerr<<"failed to open file"<<endl;
        return 1;
    }

    // Combine busy schedules
    vector<MeetingTime> mergedSchedule = combineSchedules(busySchedules);
    
    //call bubble sort function to sort merged schedules
    bubbleSort(mergedSchedule);

    // Find available meeting times
    vector<MeetingTime> availableTimes = findAvailableTimes(mergedSchedule, dailyAvailability, meetingDuration);

    for(int i = 0; i<mergedSchedule.size(); i++){
        cout<< "meeting time: "<<mergedSchedule[i].startTime << " - " << mergedSchedule[i].endTime << endl;
    }

    // Show the available meeting times
    for (int i = 0; i < availableTimes.size(); i++) 
    {
        cout << "Available Meeting Time: " << availableTimes[i].startTime << " - " << availableTimes[i].endTime << endl;
    }
    
    

    return 0;
}
