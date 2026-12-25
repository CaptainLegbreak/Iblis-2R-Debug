// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFFF80;
struct Object_142EFFF80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4C];
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
};


// 0x0000000142EFFF80
void sub_0000000142EFFF80(Object_142EFFF80* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1->p08 = pArg2;
    pArg1->n5C = nArg3;
    pArg1->n64 = nArg4;
}
