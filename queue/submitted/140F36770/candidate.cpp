// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F36770;
struct Object_140F36770
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
bool sub_0000000140F337A0(void*);   // 0x0000000140F337A0

// 0x0000000140F36770
bool sub_0000000140F36770(Object_140F36770* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (!sub_00000001409A5180(pArg4, 15, 0))
        return true;
    int nLocal1 = sub_00000001409A5180(pArg4, 18, 2);
    if (nLocal1 != 0 || pArg1->n11 && pArg1->n14 >= 2)
        *pArg5 = 1;
    int nLocal2 = 0;
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20326671))
    {
        if (sub_0000000140F337A0(pArg1->p08))
            *pArg5 = 6;
        else
            *pArg5 = 12;
        return true;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20316671))
    {
        ++nLocal2;
        nLocal3 = 1;
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20796571))
    {
        ++nLocal2;
        nLocal4 = 1;
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20726871))
    {
        ++nLocal2;
        nLocal5 = 1;
    }
    if (sub_0000000140C08760(pArg1->p08, pArg2, 0x20726271))
    {
        ++nLocal2;
        nLocal6 = 1;
    }
    if (nLocal2 == 4)
    {
        if (!sub_00000001409A5180(pArg4, 18, 5))
            *pArg5 = 7;
        else
            *pArg5 = 5;
        return true;
    }
    if (nLocal2 != 0)
    {
        if (nLocal4 == 0)
            *pArg5 = 1;
        else if (nLocal6 == 0)
            *pArg5 = 2;
        else if (nLocal5 == 0)
            *pArg5 = 4;
        else if (nLocal3 == 0)
            *pArg5 = 3;
        else
            *pArg5 = 7;
        return true;
    }
    if (nLocal1 != 0)
        *pArg5 = 1;
    else if (pArg1->n14 > 1)
        *pArg5 = 1;
    else
        *pArg5 = 0;
    return true;
}
