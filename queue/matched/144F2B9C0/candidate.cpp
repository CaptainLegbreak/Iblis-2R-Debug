// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F2B9C0;
struct Object_144F2B9C0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x1C];
    int nA0;                                // 0xA0
};

extern unsigned char g_000000014935E870[];   // 0x000000014935E870
void* sub_0000000144F1BA30(void*, int);   // 0x0000000144F1BA30

// 0x0000000144F2B9C0
int sub_0000000144F2B9C0(unsigned char* pArg1, int nArg2, Object_144F2B9C0* pArg3, int nArg4)
{
    do
    {
        unsigned char* pLocal1 = (unsigned char*)sub_0000000144F1BA30((void*)((long long)pArg1 + (unsigned long long)(unsigned int)g_000000014935E870[(unsigned long long)(unsigned int)*pArg1]), 0);
        int nLocal2 = *pLocal1;
        if (nLocal2 == 131 || nLocal2 == 132 || nLocal2 == 136 || nLocal2 == 137)
        {
            if (!sub_0000000144F2B9C0(pLocal1, nArg2, pArg3, nArg4))
                return 0;
        }
        else if (nLocal2 == 133 || nLocal2 == 134 || nLocal2 == 138 || nLocal2 == 139)
        {
            int nLocal3 = pLocal1[3] << 8 | pLocal1[4];
            int nLocal4 = nArg2 | (nLocal3 < 32 ? 1 << nLocal3 : 1);
            if (!sub_0000000144F2B9C0(pLocal1, nLocal4, pArg3, nArg4))
                return 0;
        }
        else if (nLocal2 == 125 || nLocal2 == 135)
        {
            if (!sub_0000000144F2B9C0(pLocal1, nArg2, pArg3, nArg4))
                return 0;
        }
        else if (nLocal2 == 129 || nLocal2 == 130)
        {
            if (!sub_0000000144F2B9C0(pLocal1, nArg2, pArg3, nArg4 + 1))
                return 0;
        }
        else if (nLocal2 == 85 || nLocal2 == 86 || nLocal2 == 94)
        {
            if (pLocal1[1] != 13 || nArg2 & pArg3->n80 || nArg4 > 0 || pArg3->nA0 != 0)
                return 0;
        }
        else if (nLocal2 != 1 && nLocal2 != 2 && nLocal2 != 27)
            return 0;
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)(pArg1[1] << 8 | pArg1[2]));
    } while (*pArg1 == 119);
    return 1;
}
