// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D44F0;
struct Object_1418D44F0
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                      // 0x05
};

int sub_00000001418CE400(void*);   // 0x00000001418CE400
bool sub_00000001418D2880(void*, void*, void*);   // 0x00000001418D2880
void* sub_00000001418D30E0(void*, void*, void*, int, int);   // 0x00000001418D30E0

// 0x00000001418D44F0
int sub_00000001418D44F0(void* pArg1, Object_1418D44F0* pArg2)
{
    if (!sub_00000001418D2880(pArg1, pArg2, (void*)5))
    {
        unsigned char nLocal1;
        return sub_00000001418CE400(sub_00000001418D30E0(pArg1, &nLocal1, pArg2, 2, 0));
    }
    char cLocal2 = pArg2->ac00[1];
    char cLocal3 = pArg2->ac00[2];
    char cLocal4 = pArg2->ac00[3];
    char cLocal5 = pArg2->ac00[4];
    if (cLocal2 != 97 || cLocal3 != 108 || cLocal4 != 115 || cLocal5 != 101)
    {
        unsigned char nLocal6;
        return sub_00000001418CE400(sub_00000001418D30E0(pArg1, &nLocal6, pArg2, 12, 0));
    }
    return (int)(&pArg2->n05);
}
