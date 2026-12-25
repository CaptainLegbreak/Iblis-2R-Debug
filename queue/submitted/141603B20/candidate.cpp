// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14160F850;
struct Object_141603B20;
struct Object_141603B20
{
    char _unk0x00[0x6A8];
    int n6A8;                           // 0x6A8
};

void sub_000000014160F850(Object_14160F850*);   // 0x000000014160F850
int sub_000000014160FCB0(void*);   // 0x000000014160FCB0

// 0x0000000141603B20
void sub_0000000141603B20(Object_141603B20* pArg1)
{
    pArg1->n6A8 = sub_000000014160FCB0(pArg1);
    sub_000000014160F850((Object_14160F850*)(&pArg1->n6A8));
}
