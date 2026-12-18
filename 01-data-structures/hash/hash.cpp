#include <iostream>
#include <string>
using namespace std;

struct Data {
    string key;
    int value;
};

class HashTable {  // 해시 테이블 클래스 - 직접 구현
private:
    static const int SIZE = 10;
    Data table[SIZE]; // key-value 쌍을 저장할 배열

    int hashFunction(string key) {
        int sum = 0;

        for (int i = 0; i < key.size(); i++) { // 각 문자의 코드 값을 합산
            sum += key[i];
        }

        return sum % SIZE; // 배열 인덱스로 변환
    }

public:
    void insert(string key, int value) {
        int index = hashFunction(key);

        // 계산된 위치에 저장 (충돌 시 덮어씀)
        table[index].key = key;
        table[index].value = value;
    }

    int get(string key) {
        int index = hashFunction(key);

        return table[index].value; // 해당 위치의 값 반환
    }
};

int main() {
    HashTable data;

    data.insert("classic", 100);
    data.insert("pop", 800);

    cout << data.get("classic") << '\n';
    cout << data.get("pop") << '\n';
}
