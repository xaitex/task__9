#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <windows.h>

using namespace std;

struct Activity {
    int id;
    int start;
    int finish;
};

bool compareActivities(const Activity& a, const Activity& b) {
    return a.finish < b.finish;
}

void solveActivitySelection(vector<Activity>& activities) {
    
    sort(activities.begin(), activities.end(), compareActivities);

    cout << "--- Відсортований список заявок (за часом закінчення) ---" << endl;
    cout << "ID | Start | Finish" << endl;
    for (const auto& act : activities) {
        cout << setw(2) << act.id << " | " << setw(5) << act.start << " | " << setw(6) << act.finish << endl;
    }
    cout << "---------------------------------------------------------" << endl;


    vector<Activity> result;

   
    if (!activities.empty()) {
        result.push_back(activities[0]);
    }

    int last_finish_time = activities[0].finish;


    for (size_t i = 1; i < activities.size(); i++) {
        
        if (activities[i].start >= last_finish_time) {
            result.push_back(activities[i]);
            last_finish_time = activities[i].finish;
        }
    }


    cout << "\nМаксимальна кількість заявок: " << result.size() << endl;
    cout << "Обрані заявки (ID: [Start, Finish]):" << endl;
    for (const auto& act : result) {
        cout << "#" << act.id << ": [" << act.start << ", " << act.finish << "]" << endl;
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

  
    vector<Activity> activities = {
        {1, 1, 5},
        {2, 4, 7},
        {3, 3, 6},
        {4, 5, 8},
        {5, 9, 11},
        {6, 10, 13},
        {7, 12, 15},
        {8, 11, 13},
        {9, 8, 10},
        {10, 7, 9},
        {11, 5, 11},
        {12, 10, 12},
        {13, 3, 4}
    };

    cout << "Лабораторна робота №9. Жадібні алгоритми." << endl;
    cout << "Виконав: Бруяка Віталій, КН-43/1" << endl;
    cout << "Варіант 5\n" << endl;

    solveActivitySelection(activities);

    cout << endl;
    system("pause");
    return 0;
}