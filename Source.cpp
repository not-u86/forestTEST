#include <iostream>
#include <vector>
#include <algorithm>
#include <Windows.h>

using namespace std;

struct Character
{
    bool npc;
    bool forest;
    bool hostile;

    bool player;
    bool maxLevel;
    bool achievement;

    bool frozen;
    bool burning;

    bool enemy;
    bool defeated;
};


bool rule1(vector<Character> v)
{
    return all_of(v.begin(), v.end(), [](Character x)
        {
            return !(x.npc && x.forest) || x.hostile;
        });
}


bool rule2(vector<Character> v)
{
    return any_of(v.begin(), v.end(), [](Character x)
        {
            return x.player && x.maxLevel && x.achievement;
        });
}


bool rule3(vector<Character> v)
{
    return all_of(v.begin(), v.end(), [](Character x)
        {
            return !(x.frozen && x.burning);
        });
}


bool rule4(vector<Character> v)
{
    return any_of(v.begin(), v.end(), [](Character x)
        {
            return x.enemy && !x.defeated;
        });
}


void test(int number, vector<Character> v)
{
    cout << "\nТЕСТ " << number << endl;

    cout << "ПРАВИЛО1: " << rule1(v) << endl;
    cout << "ПРАВИЛО2: " << rule2(v) << endl;
    cout << "ПРАВИЛО 3: " << rule3(v) << endl;
    cout << "ППРАВИЛО4: " << rule4(v) << endl;
}

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

  
    vector<Character> a = {};

   
    vector<Character> b =
    {
        {1, 1, 1, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 1, 1, 1, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 1, 0}
    };

   
    vector<Character> c =
    {
        {1, 1, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 1, 1, 1, 0, 0, 1, 0}
    };

    
    vector<Character> d =
    {
        {1, 1, 0, 0, 0, 0, 0, 0, 0, 0},
        {1, 1, 0, 0, 0, 0, 1, 1, 0, 0},
        {0, 0, 0, 1, 1, 1, 0, 0, 1, 0}
    };


    test(1, a);
    test(2, b);
    test(3, c);
    test(4, d);


    return 0;
}