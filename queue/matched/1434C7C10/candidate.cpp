// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434C7C10;
struct Object_1434C7C10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
};

int sub_00000001434CCDC0(void*, void*, int);   // 0x00000001434CCDC0

// 0x00000001434C7C10
int sub_00000001434C7C10(Object_1434C7C10* pArg1, int nArg2)
{
    pArg1->n18 = -1;
    if (nArg2 < 0)
    {
        nArg2 += 256;
    }
    return sub_00000001434CCDC0(pArg1, pArg1->p08, nArg2);
}
