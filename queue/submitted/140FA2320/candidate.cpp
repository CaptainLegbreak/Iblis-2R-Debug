// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140787BD0;
struct Object_140FA2320;
struct Object_140FA2320_1;
struct Object_140FA2320_1
{
    int n00;                                // 0x00
};
struct Object_140FA2320
{
    void* p00;                              // 0x00
    char _unk0x08[0x88];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xCC7];
    unsigned char nD58;                     // 0xD58
    char _unk0xD59[0x2F];
    unsigned char nD88;                     // 0xD88
    char _unk0xD89[0x27];
    unsigned char nDB0;                     // 0xDB0
    char _unk0xDB1[0x27];
    unsigned char nDD8;                     // 0xDD8
    char _unk0xDD9[0x27];
    unsigned char nE00;                     // 0xE00
    char _unk0xE01[0x4F];
    int nE50;                               // 0xE50
    unsigned char nE54;                     // 0xE54
};

extern char g_0000000145D98DC0[];   // 0x0000000145D98DC0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140787BD0(Object_140787BD0*);   // 0x0000000140787BD0
void sub_0000000141041670(int);   // 0x0000000141041670
float sub_00000001415B0190(void*);   // 0x00000001415B0190

// 0x0000000140FA2320
float sub_0000000140FA2320(Object_140FA2320* pArg1)
{
    pArg1->p00 = g_0000000145D98DC0;
    Object_140FA2320_1* pLocal1 = (Object_140FA2320_1*)(&pArg1->nE54);
    Object_140FA2320_1* pLocal2 = pLocal1;
    for (Object_140FA2320_1* pLocal3 = pLocal1 + 16; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140FA2320_1* pLocal4 = pLocal2;
        sub_0000000141041670(pLocal4->n00);
    }
    sub_0000000141041670(pArg1->nE50);
    FreeBuffer(*(Buffer*)(&pArg1->nE00));
    FreeBuffer(*(Buffer*)(&pArg1->nDD8));
    FreeBuffer(*(Buffer*)(&pArg1->nDB0));
    FreeBuffer(*(Buffer*)(&pArg1->nD88));
    FreeBuffer(*(Buffer*)(&pArg1->nD58));
    sub_0000000140787BD0((Object_140787BD0*)(&pArg1->n90));
    return sub_00000001415B0190(pArg1);
}
