// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D6660;
struct Object_1418D6660
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

int sub_00000001418CE400(void*);   // 0x00000001418CE400
bool sub_00000001418D2880(void*, void*, void*);   // 0x00000001418D2880
void* sub_00000001418D30E0(void*, void*, void*, int, int);   // 0x00000001418D30E0

// 0x00000001418D6660
int sub_00000001418D6660(void* pArg1, Object_1418D6660* pArg2)
{
    if (!sub_00000001418D2880(pArg1, pArg2, (void*)4))
    {
        unsigned char nLocal1;
        return sub_00000001418CE400(sub_00000001418D30E0(pArg1, &nLocal1, pArg2, 2, 0));
    }
    char cLocal2 = pArg2->ac00[1];
    char cLocal3 = pArg2->ac00[2];
    char cLocal4 = pArg2->ac00[3];
    if (cLocal2 != 114 || cLocal3 != 117 || cLocal4 != 101)
    {
        int nLocal5;
        return sub_00000001418CE400(sub_00000001418D30E0(pArg1, &nLocal5, pArg2, 13, 0));
    }
    return (int)(&pArg2->n04);
}
