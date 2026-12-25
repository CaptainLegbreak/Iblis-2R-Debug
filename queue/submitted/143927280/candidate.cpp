// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143927990;
struct Object_143927280;
struct Object_143927280
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143927990(Object_143927990*, int, int, int);   // 0x0000000143927990

// 0x0000000143927280
void sub_0000000143927280(Object_143927280* pArg1, unsigned char nArg2)
{
    sub_0000000143927990((Object_143927990*)(&pArg1->n00), 7, 7, nArg2 != 0);
}
