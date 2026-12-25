// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA69D0;
struct Object_140EA69D0_1;
struct Object_140EA69D0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
};
struct Object_140EA69D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
bool sub_0000000140EA3AE0(void*);   // 0x0000000140EA3AE0

// 0x0000000140EA69D0
bool sub_0000000140EA69D0(Object_140EA69D0* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 7, 0))
    {
        *pArg5 = 0;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 10, 0) || sub_00000001409A5180(pArg4, 10, 1))
    {
        if (!sub_00000001409A5180(pArg4, 14, 0))
        {
            if (sub_00000001409A5180(pArg4, 10, 10))
                *pArg5 = 5;
            else
                *pArg5 = 6;
            return true;
        }
        if (sub_00000001409A5180(pArg4, 10, 13))
            *pArg5 = 13;
        else
            *pArg5 = 11;
        return true;
    }
    *pArg5 = 0;
    void* pLocal1 = sub_0000000140C08760(pArg1->p08, pArg2, 0x20317274);
    void* pLocal2 = sub_0000000140C08760(pArg1->p08, pArg2, 0x2066736D);
    void* pLocal3 = sub_0000000140C08760(pArg1->p08, pArg2, 0x20786F62);
    void* pLocal4 = sub_0000000140C08760(pArg1->p08, pArg2, 0x20706976);
    void* pLocal5 = sub_0000000140C08760(pArg1->p08, pArg2, 0x20747368);
    int nLocal6 = 0;
    if (pLocal2)
        ++nLocal6;
    if (pLocal3)
        ++nLocal6;
    if (pLocal4)
        ++nLocal6;
    int nLocal7 = sub_00000001409A5180(pArg4, 10, 3);
    if (pLocal2 && pLocal3 && pLocal4)
    {
        if (sub_00000001409A5180(pArg4, 10, 6))
            *pArg5 = 3;
        else if (nLocal7 == 0)
            *pArg5 = 4;
        else
            *pArg5 = 2;
        return true;
    }
    if (pLocal5)
    {
        if (sub_00000001409A5180(pArg4, 10, 10))
            *pArg5 = 5;
        else
            *pArg5 = 6;
        return true;
    }
    if (pLocal1 && !sub_00000001409A5180(pArg4, 10, 3))
    {
        *pArg5 = 1;
        return true;
    }
    Object_140EA69D0_1* pLocal8 = (Object_140EA69D0_1*)(&pArg1->n20);
    if (pLocal8->n29 && pLocal8->n20 == 0 || pLocal8->n24 == 0 && sub_0000000140EA3AE0(pArg1) || pLocal8->n28 && pLocal8->n18 == 0)
        *pArg5 = 9;
    if (nLocal7 != 0)
        *pArg5 = 2;
    else if (pLocal4 || pLocal2 || pLocal3)
        *pArg5 = 4;
    return true;
}
