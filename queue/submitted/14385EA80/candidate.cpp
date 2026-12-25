// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385EA80;
struct Object_14385EA80
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
};

void sub_00000001431EFF90(void*, float);   // 0x00000001431EFF90

// 0x000000014385EA80
void sub_000000014385EA80(Object_14385EA80* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFF90(pArg2, pArg1->f08);
    sub_00000001431EFF90(pArg2, pArg1->f0C);
    sub_00000001431EFF90(pArg2, pArg1->f10);
    sub_00000001431EFF90(pArg2, pArg1->f14);
}
