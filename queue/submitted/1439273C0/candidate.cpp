// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143927990;
struct Object_1439273C0;
struct Object_1439273C0
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143927990(Object_143927990*, int, int, int);   // 0x0000000143927990

// 0x00000001439273C0
void sub_00000001439273C0(Object_1439273C0* pArg1, unsigned char nArg2)
{
    sub_0000000143927990((Object_143927990*)(&pArg1->n00), 23, 23, nArg2 != 0);
}
