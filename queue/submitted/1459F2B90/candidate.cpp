// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1459F2B90;
struct Object_1459F2B90_1;
struct Object_1459F2B90_2;
struct Object_1459F2B90
{
    int n00;                            // 0x00
};
struct Object_1459F2B90_1
{
    int n00;                            // 0x00
};
struct Object_1459F2B90_2
{
    int n00;                            // 0x00
};

int sub_00000001459F29E0(int, int);   // 0x00000001459F29E0

// 0x00000001459F2B90
void sub_00000001459F2B90(int nArg1, Object_1459F2B90_1* pArg2, int nArg3, int nArg4, Object_1459F2B90* pArg5, Object_1459F2B90_2* pArg6)
{
    pArg5->n00 += sub_00000001459F29E0(nArg1, 5) + (pArg2->n00 & nArg3) + (nArg4 & (pArg2->n00 ^ nArg3)) + 0x8F1BBCDC + pArg6->n00;
    pArg2->n00 = sub_00000001459F29E0(pArg2->n00, 30);
    pArg6->n00 = 0;
}
