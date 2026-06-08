#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    const int days = 7;
    const int floors = 5;
    const int rooms = 10;
    const int branches = 3;

    double revenue[days];
    double totalWeeklyRevenue = 0.0;

    cout << fixed << setprecision(2);

    cout << "===== WEEKLY REVENUE TRACKER =====\n";
    for (int day = 0; day < days; day++) {
        cout << "Enter revenue for day " << day + 1 << ": ";
        cin >> revenue[day];
        totalWeeklyRevenue += revenue[day];
    }

    double averageDailyRevenue = totalWeeklyRevenue / days;

    cout << "\nTotal weekly revenue : Ksh " << totalWeeklyRevenue << '\n';
    cout << "Average daily revenue: Ksh " << averageDailyRevenue << '\n';

    srand(static_cast<unsigned int>(time(nullptr)));

    int occupancy[floors][rooms];

    cout << "\n===== ROOM OCCUPANCY FOR ONE BRANCH =====\n";
    for (int floor = 0; floor < floors; floor++) {
        int occupied = 0;
        int vacant = 0;

        for (int room = 0; room < rooms; room++) {
            occupancy[floor][room] = rand() % 2;

            if (occupancy[floor][room] == 1) {
                occupied++;
            } else {
                vacant++;
            }
        }

        cout << "Floor " << floor + 1 << " - Occupied: " << occupied
             << ", Vacant: " << vacant << '\n';
    }

    int chain[branches][floors][rooms];
    int totalOccupiedRooms = 0;

    cout << "\n===== MULTIPLE BRANCH OCCUPANCY =====\n";
    for (int branch = 0; branch < branches; branch++) {
        for (int floor = 0; floor < floors; floor++) {
            for (int room = 0; room < rooms; room++) {
                chain[branch][floor][room] = rand() % 2;
                if (chain[branch][floor][room] == 1) {
                    totalOccupiedRooms++;
                }
            }
        }
    }

    cout << "Total occupied rooms across all branches: " << totalOccupiedRooms << '\n';

    return 0;
}
