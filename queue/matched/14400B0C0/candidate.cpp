// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F9E7B0;
struct Object_14400B0C0;
struct Object_14400B0C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x158];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3];
    int n164;                           // 0x164
    unsigned short n168;                // 0x168
};

extern char g_00000001485EA008[];   // 0x00000001485EA008
void* sub_0000000140F9E7B0(Object_140F9E7B0*, int, void*, void*);   // 0x0000000140F9E7B0

// 0x000000014400B0C0
void* sub_000000014400B0C0(Object_14400B0C0* pArg1, void* pArg2, int nArg3, unsigned short nArg4, unsigned char nArg5)
{
    sub_0000000140F9E7B0((Object_140F9E7B0*)pArg1, 6, pArg2, 0);
    pArg1->p00 = g_00000001485EA008;
    pArg1->n160 = nArg5;
    pArg1->n164 = nArg3;
    pArg1->n168 = nArg4;
    return pArg1;
}
