// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BFBFD0;
struct Object_142BFBFD0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};

void sub_0000000142CBE9E0(void*, int);   // 0x0000000142CBE9E0

// 0x0000000142BFBFD0
void sub_0000000142BFBFD0(Object_142BFBFD0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142BFBFD0*)(&pArg1->nE0))
    {
        sub_0000000142CBE9E0(pArg1, 0);
    }
}
