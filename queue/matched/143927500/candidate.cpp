// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143927990;
struct Object_143927500;
struct Object_143927500
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143927990(Object_143927990*, int, int, int);   // 0x0000000143927990

// 0x0000000143927500
void sub_0000000143927500(Object_143927500* pArg1, unsigned char nArg2)
{
    sub_0000000143927990((Object_143927990*)(&pArg1->n00), 31, 31, nArg2 != 0);
}
