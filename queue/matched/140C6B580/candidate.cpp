// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C6B580;
struct Object_140C6B580_1;
struct Object_140C6B580_2;
struct Object_140C6B580_3;
struct Object_140C6B580_4;
struct Object_140C6B580_4
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x78];
};
struct Object_140C6B580_3
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x78];
};
struct Object_140C6B580_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x78];
};
struct Object_140C6B580_1
{
    char _unk0x00[0x398];
    Object_140C6B580_3 at398[1];            // 0x398
    char _unk0x418[0x780];
    Object_140C6B580_2 atB98[1];            // 0xB98
    char _unk0xC18[0x780];
    Object_140C6B580_4 at1398[1];           // 0x1398
    char _unk0x1418[0x780];
    void* ap1B98[1];                        // 0x1B98
    char _unk0x1BA0[0x48];
    void* ap1BE8[1];                        // 0x1BE8
    char _unk0x1BF0[0x78];
    void* ap1C68[1];                        // 0x1C68
    char _unk0x1C70[0x8];
    unsigned char n1C78;                    // 0x1C78
};
struct Object_140C6B580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};

// 0x0000000140C6B580
void* sub_0000000140C6B580(Object_140C6B580_1* pArg1, Object_140C6B580* pArg2)
{
    void* pLocal1 = nullptr;
    if (pArg2->n00 == 4)
        pLocal1 = &pArg1->n1C78;
    else if (pArg2->n00 == 2)
        pLocal1 = &pArg1->ap1BE8[(unsigned long long)(unsigned int)pArg2->n08];
    else if (pArg2->n04 == 0)
        pLocal1 = &(&pArg1->atB98[(unsigned long long)(unsigned int)pArg2->n08])->ap00[(unsigned long long)(unsigned int)pArg2->n0A];
    else if (pArg2->n04 == 4)
        pLocal1 = &(&pArg1->at398[(unsigned long long)(unsigned int)pArg2->n08])->ap00[(unsigned long long)(unsigned int)pArg2->n0A];
    else if (pArg2->n04 == 3)
        pLocal1 = &(&pArg1->at1398[(unsigned long long)(unsigned int)pArg2->n08])->ap00[(unsigned long long)(unsigned int)pArg2->n0A];
    else if (pArg2->n0C < 11)
        pLocal1 = &pArg1->ap1B98[pArg2->n0C - 1];
    else
        pLocal1 = &pArg1->ap1C68[pArg2->n0C - 11];
    return pLocal1;
}
