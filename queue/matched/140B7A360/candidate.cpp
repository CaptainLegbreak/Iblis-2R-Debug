// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7A360;
struct Object_140B7A360_1;
struct Object_140B7A360_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x54];
    Object_140B7A360_1* p58;                // 0x58
    Object_140B7A360_1* p60;                // 0x60
};
struct Object_140B7A360
{
    Object_140B7A360_1* ap00[1];            // 0x00
    char _unk0x08[0x7F8];
    Object_140B7A360_1* p800;               // 0x800
};

extern int g_0000000145CFE5A0[];   // 0x0000000145CFE5A0
extern int g_0000000145CFE7A0[];   // 0x0000000145CFE7A0
void sub_0000000140B7A1C0(void*, void*);   // 0x0000000140B7A1C0

// 0x0000000140B7A360
void* sub_0000000140B7A360(Object_140B7A360* pArg1)
{
    if (!pArg1->p800)
        return nullptr;
    Object_140B7A360_1* pLocal1 = pArg1->p800;
    pArg1->p800 = pLocal1->p60;
    int nLocal2 = g_0000000145CFE5A0[pLocal1->n00 & 0x7F] + g_0000000145CFE7A0[pLocal1->n02 & 0x7F] & 0x7F;
    Object_140B7A360_1* pLocal3 = nullptr;
    Object_140B7A360_1* pLocal4 = pArg1->ap00[nLocal2];
    while (pLocal4 != pLocal1)
    {
        pLocal3 = pLocal4;
        pLocal4 = pLocal4->p58;
    }
    if (!pLocal3)
        pArg1->ap00[nLocal2] = pLocal1->p58;
    else
        pLocal3->p58 = pLocal1->p58;
    pLocal1->p58 = nullptr;
    sub_0000000140B7A1C0(pArg1, pLocal1);
    return pLocal1;
}
