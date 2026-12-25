// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14145A000;
struct Object_14145A000_1;
struct Object_1439BA750;
struct UNIT;
struct Object_14145A000_1
{
    char _unk0x00[0xEDA0];
    unsigned char nEDA0;                    // 0xEDA0
    char _unk0xEDA1[0x123];
    int nEEC4;                              // 0xEEC4
    int nEEC8;                              // 0xEEC8
    unsigned char nEECC;                    // 0xEECC
    char _unk0xEECD[0x133];
    int nF000;                              // 0xF000
    unsigned char nF004;                    // 0xF004
};
struct Object_14145A000
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x5];
    unsigned char n11;                      // 0x11
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_000000014145A250(int);   // 0x000000014145A250
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x000000014145A000
bool sub_000000014145A000(Object_14145A000_1* pArg1, Object_14145A000* pArg2)
{
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    int nLocal2 = sub_000000014145A250(pArg2->n04);
    if (nLocal2 == 4)
        return false;
    if (pArg1->nEEC4 < 3 && nLocal2 != pArg1->nEEC4)
        return false;
    bool bLocal3 = DrlgGetActNum(nLocal1, pArg2->n08);
    if (pArg1->nEEC8 <= 4 && bLocal3 != (unsigned char)pArg1->nEEC8)
        return false;
    if (pArg1->nEEC8 == 6 && bLocal3 != pArg1->nF004)
        return false;
    bool bLocal4 = pArg1->nEEC8 == 6 || (unsigned char)pArg1->nEEC8 == pArg1->nF004;
    if (bLocal4 && pArg1->nEECC && pArg1->nF000 != 0 && pArg2->n08 != pArg1->nF000)
        return false;
    Object_1439BA750* pLocal5 = (Object_1439BA750*)(&pArg1->nEDA0);
    if (!sub_00000001439BA750(pLocal5, &pArg2->n11))
        return false;
    return true;
}
