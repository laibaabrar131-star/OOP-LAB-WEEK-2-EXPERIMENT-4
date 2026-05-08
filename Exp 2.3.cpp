#include <iostream>
using namespace std;
struct MovieData {
    string title;
    string director;
    int yearReleased;
    int runningTime;
};
void displayMovie(MovieData m) {
    cout << "\n--- Movie Details ---\n";
    cout << "Title        : " << m.title << endl;
    cout << "Director     : " << m.director << endl;
    cout << "Year Released: " << m.yearReleased << endl;
    cout << "Running Time : " << m.runningTime << " minutes" << endl;
    cout << "---------------------------\n";
}
int main() {
    MovieData movie1, movie2;
    cout << "Enter details for Movie 1:\n";
    cout << "Title: ";
    getline(cin, movie1.title);
	cout << "Director: ";
    getline(cin, movie1.director);

    cout << "Year Released: ";
    cin >> movie1.yearReleased;

    cout << "Running Time (minutes): ";
    cin >> movie1.runningTime;

    cin.ignore(); 
    cout << "\nEnter details for Movie 2:\n";
    
    cout << "Title: ";
    getline(cin, movie2.title);
	cout << "Director: ";
    getline(cin, movie2.director);

    cout << "Year Released: ";
    cin >> movie2.yearReleased;

    cout << "Running Time (minutes): ";
    cin >> movie2.runningTime;
    displayMovie(movie1);
    displayMovie(movie2);
    return 0;
}
