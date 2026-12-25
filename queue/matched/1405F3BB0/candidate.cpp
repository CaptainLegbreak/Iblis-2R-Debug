// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3BB0;
struct Object_1405F3BB0
{
    int n00;                            // 0x00
    char _unk0x04[0x5];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x4E];
    int n58;                            // 0x58
};

void GFXUTIL_FillMonsterCelContext(unsigned char, void*, int, int, void*, void*, void*, int);   // 0x00000001405F63E0

// 0x00000001405F3BB0
void sub_00000001405F3BB0(unsigned char nArg1, Object_1405F3BB0* pArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, void* pArg10, int nArg11)
{
    pArg2->n58 = nArg3;
    pArg2->n00 = nArg4;
    pArg2->n09 = nArg5;
    GFXUTIL_FillMonsterCelContext(nArg1, pArg2, nArg6, nArg7, pArg8, pArg9, pArg10, nArg11);
}
