// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1405F3B40
{
    int n00;                            // 0x00
    char _unk0x04[0x5];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x36];
    void* p40;                          // 0x40
    char _unk0x48[0x10];
    int n58;                            // 0x58
};

void GFXUTIL_ResolveUnitCelContext(void*, void*, void*, int);   // 0x00000001405F5A40

// 0x00000001405F3B40
void sub_00000001405F3B40(Object_1405F3B40* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, unsigned char nArg7, int nArg8)
{
    pArg1->p40 = pArg3;
    pArg1->n58 = nArg4;
    pArg1->n00 = nArg5;
    pArg1->n09 = nArg7;
    GFXUTIL_ResolveUnitCelContext(pArg2, pArg1, pArg6, nArg8);
}
