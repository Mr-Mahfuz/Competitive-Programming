#include <bits/stdc++.h>

using namespace std;

int main() {
  int t; // Number of test cases
  cin >> t;

  while (t--) {
    int a, b, c; // Number of introverts, extroverts, and universals

    cin >> a >> b >> c;

    int tents = 0; // Total number of tents needed

    // Tents for introverts: each introvert needs one tent
    tents += a;

    // Tents for extroverts: each tent with two extroverts needs one tent
    tents += b;

    // Tents for universals who can't share with introverts:
    int remaining_universals = c - a;
    tents += floor((remaining_universals) / 2); // Universals sharing with extroverts
    if (remaining_universals % 2 != 0) {
      tents++; // Remaining universals need their own tent
    }

    // Check for invalid cases (same as before)
    if (2 * b > tents || remaining_universals + b > tents) {
      cout << -1 << endl; // Impossible case
    } else {
      cout << tents << endl; // Minimum number of tents
    }
  }

  return 0;
}
