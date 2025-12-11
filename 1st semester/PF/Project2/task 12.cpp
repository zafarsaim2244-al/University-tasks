#include<iostream>
using namespace std;
int main() {
    int travelClass;
    int baseFare;
    int dayBeforeFlight;
    bool isMember;
    int condition;
    double discountedFare; // Changed to double for percentage calculations
    double finalFare; // Changed to double
    int weekDay;
    int seatsLeft;
    string promoCode; // Added for festival sale

    cout << "seatsLeft = ";
    cin >> seatsLeft;

    cout << "travelClass(business/economy/first) = ";
    cin >> travelClass;
    cout << "basefare(20,000/50,000/80,000) = ";
    cin >> baseFare;
    cout << "dayBeforeFlight = ";
    cin >> dayBeforeFlight;
    cout << "isMember(0/1) = ";
    cin >> isMember;
    cout << "weekDay(0-6 where 0=Sunday, 1=Monday, etc.) = ";
    cin >> weekDay;
    cout << "promoCode (enter 'FESTIVE25' for discount or 'NO' for none): ";
    cin >> promoCode;

    // Apply discounts in priority order (mutually exclusive)
    if (promoCode == "FESTIVE25") {
        cout << "criteria is Festival Sale" << endl;
        discountedFare = baseFare * 0.25; // 25% discount amount
        finalFare = baseFare - discountedFare;
        cout << "finalFare = " << finalFare << endl;
    }
    else if (dayBeforeFlight >= 60) { // Fixed: should be >= 60
        cout << "criteria is Early Bird offer" << endl;
        discountedFare = baseFare * 0.25; // 25% discount
        finalFare = baseFare - discountedFare;
        cout << "finalFare = " << finalFare << endl;
    }
    else if (isMember == 1 && dayBeforeFlight >= 30 && dayBeforeFlight <= 59) {
        cout << "criteria is Frequent Flyer offer" << endl;
        discountedFare = baseFare * 0.20; // 20% discount
        finalFare = baseFare - discountedFare;
        cout << "finalFare = " << finalFare << endl;
    }
    else if (dayBeforeFlight < 10 && seatsLeft < 10) {
        cout << "criteria is last minute saver" << endl;
        discountedFare = baseFare * 0.15; // 15% discount
        finalFare = baseFare - discountedFare;
        cout << "finalFare = " << finalFare << endl;
    }
    else if (weekDay == 0 || weekDay == 6) { // Sunday (0) or Saturday (6)
        cout << "criteria is Weekend Flight Bonus" << endl;
        discountedFare = baseFare * 0.10; // 10% discount
        finalFare = baseFare - discountedFare;
        cout << "finalFare = " << finalFare << endl;
    }
    else {
        cout << "No discount applicable" << endl;
        finalFare = baseFare;
        cout << "finalFare = " << finalFare << endl;
    }

    system("pause");
    return 0;
}