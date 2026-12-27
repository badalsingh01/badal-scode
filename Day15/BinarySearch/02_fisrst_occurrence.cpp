// Binary search in C++14 | First occurrence
// Replace the TODO inside firstIndex. Run this file to test your code.
// All indices are zero-based. Sorted means nondecreasing unless specified.
// Array sizes and dimensions are at most 1,000,000 unless stated otherwise.

#include <algorithm>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <functional>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <stdexcept>
#include <string>
#include <vector>
using namespace std;

struct Todo {};

// 02. First occurrence
// Return the leftmost index of key in a sorted array with duplicates, or -1 if absent.
// Example   firstIndex({1,2,2,2,3,5}, 2) -> 1
// Target    O(log n)
int firstIndex(const vector<int>& a, int key) {
    int s = 0;
    int e = a.size() - 1;
    int result = -1;

    while(s<=e) {
        int mid = s + (e-s)/2;

        if(a[mid] == key) {
            result = mid;
            e = mid -1;
        }
        else if(a[mid] > key) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }
    return result;
}

int lastIndex(const vector<int>& a, int key) {
    int s = 0;
    int e = a.size() - 1;
    int result = -1;

    while(s<=e) {
        int mid = s + (e-s)/2;

        if(a[mid] == key) {
            result = mid;
            s = mid + 1;
        }
        else if(a[mid] > key) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }
    return result;
}

int lowerIndex(const vector<int>& a, int key) {
    int s = 0, e = a.size() - 1;

    while(s<=e) {
        int mid = s + (e-s)/2;

        if(a[mid] >= key) {
            s = mid + 1;
        }
        else  {
            e = mid - 1;
        }
        
    }
    return s;
}

int upperIndex(const vector<int>& a, int key) {
    int s = 0, e = int(a.size());
    while (s < e) {
        int mid = s + (e - s) / 2;
        if (a[mid] > key) e = mid;
        else s = mid + 1;
    }
    return s;
}

int floorIndex(const vector<int>& a, int key) {
    int s = 0;
    int e = a.size() - 1;
    int result = -1;

    while(s<=e) {
        int mid = s + (e-s)/2;

        if(a[mid] <= key) {
            result = mid;
            s = mid + 1;
        }
        
        else {
            e = mid - 1;
        }
    }
    return result;
}

char nextLetter(const string& letters, char key) {
    int s = 0;
    int e = letters.size() - 1;
    while(s<=e) {
        int mid = s + (e-s)/2;
        if(letters[mid] <= key) {
            s = mid + 1;
        }
        else {
            e = mid - 1;
        }
    } 
     return letters[s == int(letters.size()) ? 0 : s];
}

int firstBad(int n, const function<bool(int)>& isBad) {
    int s = 1;
    int e = n;
    int result = -1;
    while(s<=e) {
        int mid = s + (e-s)/2;
        if(isBad(mid)) {
            result = mid;
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }
    return result;
}

int findUnknown(const function<long long(int)>& read, int key) {

    int s = 0;
    int e = 1;

    // Step 1: Find the search range

    while(read(e) < key) {

        s = e + 1;
        e = e * 2;
    }

    // Step 2: Normal binary search

    while(s <= e) {

        int mid = s + (e-s)/2;

        long long value = read(mid);

        if(value == key) {
            return mid;
        }
        else if(value > key) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }

    return -1;
}

int rotatedIndex(const vector<int>& a, int key) {
    int s  = 0; 
    int e = a.size() - 1;

    while(s <= e) {
        int mid = s + (e-s)/2;
        if(a[mid] == key) {
            return mid;
        }
        else if(a[s] <= a[mid]) {
            if(key >= a[s] and key <= a[mid]) {
                e = mid -1;
            }
            else {
                s = mid + 1;
            }
        }
        else {
            if(key >= a[mid] and key <= a[e]) {
                s = mid +1;
            }
            else {
                e = mid - 1;
            }
        }
    }
    return -1;
}

int pivotIndex(const vector<int>& a) {
     if (a.empty()) return -1;
    int s = 0;
    int e = a.size() - 1;
    while(s<e) {
        int mid = s + (e-s)/2;

    }
    return -1;
}

bool rotatedContains(const vector<int>& a, int key) {
    int s  = 0; 
    int e = a.size() - 1;

    while(s <= e) {
        int mid = s + (e-s)/2;
        if(a[mid] == key) {
            return true;
        }
        else if(a[s] == a[mid] && a[mid] == a[e]) {
           s++;
           e--;
           continue;
        }
        else if(a[s]<a[mid]) {
            if(key >= a[s] and key <= a[mid]) {
                e = mid -1;
            }
            else {
                s = mid + 1;
            }
        }
        else {
            if(key >= a[mid] and key <= a[e]) {
                s = mid +1;
            }
            else {
                e = mid - 1;
            }
        }
    }
    return false;
}

int peakIndex(const vector<int>& a) {
    int s = 0; 
    int e = a.size() - 1;

    
}


// ---------------------------- Test runner ----------------------------
int checks = 0, failed = 0;
template<class T> bool matches(T a, T b) { return a == b; }
bool matches(double a, double b) { return abs(a - b) <= 1e-7; }
template<class T> void check(const string& label, T actual, T expected) {
    ++checks;
    if (!matches(actual, expected)) {
        ++failed;
        cout << "  FAIL  " << label << "  expected " << expected << ", got " << actual << endl;
    }
}

int main() {
    cout << boolalpha << setprecision(15);
    int passed = 0, pending = 0;
    {
        try {
            int before = failed;
            check<int>(R"test(firstIndex({1,2,2,2,3,5}, 2))test", firstIndex({1,2,2,2,3,5}, 2), 1);
            check<int>(R"test(firstIndex({2,2,2,2}, 2))test", firstIndex({2,2,2,2}, 2), 0);
            check<int>(R"test(firstIndex({1,3,5}, 2))test", firstIndex({1,3,5}, 2), -1);
            check<int>(R"test(firstIndex({}, 9))test", firstIndex({}, 9), -1);
            check<int>(R"test(firstIndex({8}, 8))test", firstIndex({8}, 8), 0);
            check<int>(R"test(firstIndex({2,4,9,9}, 9))test", firstIndex({2,4,9,9}, 9), 2);
            check<int>(R"test(firstIndex({-5,-5,-1}, -5))test", firstIndex({-5,-5,-1}, -5), 0);
            check<int>(R"test(firstIndex({1,1,5}, 8))test", firstIndex({1,1,5}, 8), -1);
            if (failed == before) {
                ++passed;
                cout << "PASS  02. First occurrence (8 checks)" << endl;
            }
        } catch (const Todo&) {
            ++pending;
            cout << "TODO  02. First occurrence" << endl;
        } catch (const exception& error) {
            ++failed;
            cout << "ERROR  02. First occurrence  " << error.what() << endl;
        }
    }
    cout << "Problems passed = " << passed << ", pending = " << pending
         << ", checks run = " << checks << ", failures = " << failed << endl;
    return failed ? 1 : 0;
}
