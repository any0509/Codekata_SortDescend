#include <string>
#include <vector>

using namespace std;

long long solution(long long n) {
    long long answer = 0;
    // 정수 각 자릿수 벡터에 저장하기
    vector<long long> num;
    while (n >= 1) {
        num.push_back(n % 10);
        n /= 10;
    }

    long long temp;
    // bubble sort
    for (int i = num.size() - 1; i > 0; --i) {
        for (int j = num.size(); j > 0; --j) {
            if (num[j - 1] < num[j]) {
                temp = num[j - 1];
                num[j - 1] = num[j];
                num[j] = temp;
            }

        }
    }

    for (int i = 0; i < num.size(); ++i) {
        answer = (answer * 10) + num[i];
    }

    return answer;
}