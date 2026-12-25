// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D4650;
struct Object_1418D4650
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

bool sub_00000001418D2880(void*, void*, void*);   // 0x00000001418D2880
void* sub_00000001418D30E0(void*, void*, void*, int, int);   // 0x00000001418D30E0

// 0x00000001418D4650
void* sub_00000001418D4650(void* pArg1, Object_1418D4650* pArg2)
{
    if (!sub_00000001418D2880(pArg1, pArg2, (void*)4))
    {
        unsigned char nLocal1;
        sub_00000001418D30E0(pArg1, &nLocal1, pArg2, 2, 0);
        return nullptr;
    }
    char cLocal2 = pArg2->ac00[1];
    char cLocal3 = pArg2->ac00[2];
    char cLocal4 = pArg2->ac00[3];
    if (cLocal2 != 117 || cLocal3 != 108 || cLocal4 != 108)
    {
        int nLocal5;
        sub_00000001418D30E0(pArg1, &nLocal5, pArg2, 11, 0);
        return nullptr;
    }
    return &pArg2->n04;
}
