/*
How would you implement a random number generator that generates 
a random integer i in [a,b], given a random number generator that produces
either zero or one with equal probability? All generated values should have equal
probability. What is the run time of your algorithm?
*/

#include <iostream>
#include <random>
#include <vector>
#include <stdexcept>
#include <cstdint>
using namespace std;

class OnSoln{  // Soln in the O(n)
    public:
int generator1() {
    static random_device rd;
    static mt19937 engine(rd());
    static bernoulli_distribution dist(0.5);

    return dist(engine);
}

int generator2(int a, int b) {
    vector<int> candidates;

    for (int i = a; i <= b; i++) {
        candidates.push_back(i);
    }

    static random_device rd;
    static mt19937 gen(rd());
    static bernoulli_distribution bit(0.5);

    while (candidates.size() > 1) {
        int target = generator1();
        vector<int> remaining;

        for (int num : candidates) {
            int choice = bit(gen);

            if (choice == target) {
                remaining.push_back(num);
            }
        }

        if (!remaining.empty()) {
            candidates = remaining;
        }
    }

    return candidates[0];
}
};

class OLogn{
    int generator1() {
    static random_device rd;
    static mt19937 engine(rd());
    static bernoulli_distribution dist(0.5);

    return dist(engine);
}

int generator2(int a, int b) {
    if (a > b) {
        throw invalid_argument("a must be <= b");
    }

    uint64_t n = static_cast<uint64_t>(
        static_cast<int64_t>(b) - a + 1
    );

    unsigned int k = 0;
    uint64_t capacity = 1;

    while (capacity < n) {
        capacity <<= 1;
        k++;
    }

    while (true) {
        uint64_t x = 0;

        for (unsigned int i = 0; i < k; i++) {
            x = (x << 1) | generator1();
        }

        if (x < n) {
            return static_cast<int>(static_cast<int64_t>(a) + static_cast<int64_t>(x));
        }
    }
}
};

int main() {

}
