// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480F100;
struct Object_14480F100
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
};

void sub_000000014481FFC0(void*);   // 0x000000014481FFC0
void sub_0000000144CCA400(int);   // 0x0000000144CCA400
void sub_0000000144CCA560(int);   // 0x0000000144CCA560

// 0x000000014480F100
void sub_000000014480F100(Object_14480F100* pArg1, int nArg2, int nArg3)
{
    sub_0000000144CCA400(nArg2);
    sub_0000000144CCA560(nArg2);
    pArg1->n70 = 0;
    sub_000000014481FFC0(&pArg1->n78);
}
