// iblis: std:c++17
#include "intrin.h"
struct Pos_140A6A010
{
    Pos_140A6A010();   // 0x0000000140A6A010
    // iblis: differs a constructor
    int a;
    int b;
    int c;
    int d;
};
struct Slot_1404D1830
{
    int n00;
    int n04;
    unsigned char n08;
    Pos_140A6A010 tC;
};


extern char g_0000000149D5FA60[];   // 0x0000000149D5FA60
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001404D26D0();   // 0x00000001404D26D0
void sub_00000001404D2DB0();   // 0x00000001404D2DB0

// 0x00000001404D1830
void sub_00000001404D1830(int nArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg5 && sub_0000000140336790())
    {
        ((Slot_1404D1830*)g_0000000149D5FC70)[nArg1 + sub_00000001404D26D0()] = Slot_1404D1830{ nArg3, nArg4, nArg2 };
        sub_00000001404D2DB0();
        return;
    }
    ((Slot_1404D1830*)g_0000000149D5FA60)[nArg1] = Slot_1404D1830{ nArg3, nArg4, nArg2 };
}
