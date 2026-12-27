// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144F174B0;
struct Object_144F174B0_1;
struct Object_144F174B0_2;
struct Object_144F174B0
{
    int n00;                            // 0x00
};
struct Object_144F174B0_1
{
    int n00;                            // 0x00
};
struct Object_144F174B0_2
{
    int n00;                            // 0x00
};

int sub_0000000144F17600(int, int);   // 0x0000000144F17600

// 0x0000000144F174B0
void sub_0000000144F174B0(int nArg1, Object_144F174B0_1* pArg2, int nArg3, int nArg4, Object_144F174B0* pArg5, Object_144F174B0_2* pArg6)
{
    pArg5->n00 += sub_0000000144F17600(nArg1, 5) + (pArg2->n00 ^ nArg3 ^ nArg4) + 0xCA62C1D6 + pArg6->n00;
    pArg2->n00 = sub_0000000144F17600(pArg2->n00, 30);
    pArg6->n00 = 0;
}
