// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7A240;
struct Object_140B7A240_1;
struct Object_140B7A240_1
{
    Object_140B7A240* ap00[1];              // 0x00
    char _unk0x08[0x7F8];
    Object_140B7A240* p800;                 // 0x800
};
struct Object_140B7A240
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    short n04;                              // 0x04
    char _unk0x06[0x52];
    Object_140B7A240* p58;                  // 0x58
    Object_140B7A240* p60;                  // 0x60
};

extern int g_0000000145CFE5A0[];   // 0x0000000145CFE5A0
extern int g_0000000145CFE7A0[];   // 0x0000000145CFE7A0

// 0x0000000140B7A240
void sub_0000000140B7A240(Object_140B7A240_1* pArg1, Object_140B7A240* pArg2)
{
    Object_140B7A240* pLocal1 = nullptr;
    Object_140B7A240* pLocal2 = pArg1->p800;
    int nLocal3 = g_0000000145CFE5A0[pArg2->n00 & 0x7F] + g_0000000145CFE7A0[pArg2->n02 & 0x7F] & 0x7F;
    pArg2->p58 = pArg1->ap00[nLocal3];
    pArg1->ap00[nLocal3] = pArg2;
    int nLocal4 = pArg2->n04;
    while (pLocal2 && pLocal2->n04 < nLocal4)
    {
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p60;
    }
    if (pLocal1)
    {
        pLocal1->p60 = pArg2;
        pArg2->p60 = pLocal2;
        return;
    }
    pArg2->p60 = pArg1->p800;
    pArg1->p800 = pArg2;
}
