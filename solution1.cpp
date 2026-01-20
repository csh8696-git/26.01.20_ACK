#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<string> solution(vector<string> strings, int n) {
    vector<string> answer;
    sort(strings.begin(), strings.end(),
        [n](const string& a, const string& b) {
            if (a[n] == b[n])
                return a < b;      // 문자열 전체 비교
            return a[n] < b[n];   // n번째 문자 비교
        }
    );
	answer = strings;
    return answer;
}

int i;

bool compare(string a, string b) {
    return a[i] == b[i] ? a < b : a[i] < b[i];
}

vector<string> solution(vector<string> strings, int n) {
    i = n;
    sort(strings.begin(), strings.end(), compare);
    return strings;
}
#include <string>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

vector<string> solution(vector<string> strings, int n) {
    vector<pair<char, string>> container;
    for (int i = 0; i < strings.size(); i++)
        container.push_back(make_pair(strings[i][n], strings[i]));
    sort(container.begin(), container.end());

    vector<string> answer;
    for (int i = 0; i < container.size(); i++)
        answer.push_back(container[i].second);
    return answer;
}