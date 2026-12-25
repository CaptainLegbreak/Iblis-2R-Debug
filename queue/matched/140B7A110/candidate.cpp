// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7A110;
struct Object_140B7A110_1;
struct Object_140B7A110_1
{
    char _unk0x00[0x400];
    Object_140B7A110* ap400[1];             // 0x400
};
struct Object_140B7A110
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x54];
    Object_140B7A110* p58;                  // 0x58
};

extern int g_0000000145CFE5A0[];   // 0x0000000145CFE5A0
extern int g_0000000145CFE7A0[];   // 0x0000000145CFE7A0

// 0x0000000140B7A110
void* sub_0000000140B7A110(Object_140B7A110_1* pArg1, unsigned int nArg2)
{
    int nLocal1 = g_0000000145CFE5A0[(unsigned short)nArg2 & 0x7F] + g_0000000145CFE7A0[(unsigned short)*(short*)((char*)&nArg2 + 2) & 0x7F] & 0x7F;
    Object_140B7A110* pLocal2 = pArg1->ap400[nLocal1];
    while (pLocal2)
    {
        if ((unsigned short)nArg2 == pLocal2->n00 && (unsigned short)*(short*)((char*)&nArg2 + 2) == pLocal2->n02)
            return pLocal2;
        else
            pLocal2 = pLocal2->p58;
    }
    return nullptr;
}
