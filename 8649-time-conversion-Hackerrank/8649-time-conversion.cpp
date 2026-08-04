#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'timeConversion' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string timeConversion(string s) {
string hourStr = s.substr(0, 2);
    string minutes = s.substr(3, 2);
    string seconds = s.substr(6, 2);
    string meridian = s.substr(8, 2);

    int hour = stoi(hourStr);

    if (meridian == "AM") {
        if (hour == 12) hour = 0; // midnight case
    } else { // PM case
        if (hour != 12) hour += 12; // afternoon/evening case
    }

    // Format back into HH:MM:SS
    stringstream ss;
    ss << setw(2) << setfill('0') << hour << ":" << minutes << ":" << seconds;
    return ss.str();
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


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna