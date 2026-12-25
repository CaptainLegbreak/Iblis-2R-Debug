// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E6570;
struct Object_1436E6570
{
    char _unk0x00[0xF8];
    long long nF8;                          // 0xF8
    char _unk0x100[0x1050];
    void* p1150;                            // 0x1150
    long long n1158;                        // 0x1158
    char _unk0x1160[0x11A];
    unsigned char n127A;                    // 0x127A
};

int sub_00000001436BD2F0(void*, void*, int, void*);   // 0x00000001436BD2F0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90

// 0x00000001436E6570
int sub_00000001436E6570(Object_1436E6570* pArg1)
{
    if (pArg1->n127A && pArg1->p1150)
    {
        long long nLocal1;
        char* pLocal2;
        int nLocal3 = sub_00000001436BD2F0(pArg1->p1150, &pLocal2, 0, &nLocal1);
        if (nLocal3 == 1)
            return 33;
        while (*pLocal2 && (sub_00000001436D3E90((unsigned char)*pLocal2) || *pLocal2 == 45))
        {
            ++pLocal2;
        }
        void* pLocal4;
        long long nLocal5;
        int nLocal6 = sub_00000001436BD2F0(pLocal2, &pLocal4, 0, &nLocal5);
        if (nLocal6 == 1)
            return 33;
        if (nLocal6 == 2 && nLocal3 == 0)
        {
            pArg1->n1158 = nLocal1;
            do
            {
            } while (0);
        }
        else if (nLocal3 == 2 && nLocal6 == 0)
        {
            pArg1->nF8 = nLocal5;
            pArg1->n1158 = -nLocal5;
            do
            {
            } while (0);
        }
        else
        {
            if (nLocal1 > nLocal5)
                return 33;
            long long nLocal7 = nLocal5 - nLocal1;
            if (nLocal7 == 0x7FFFFFFFFFFFFFFF)
                return 33;
            pArg1->nF8 = nLocal7 + 1;
            pArg1->n1158 = nLocal1;
            do
            {
            } while (0);
        }
        do
        {
        } while (0);
    }
    else
        pArg1->nF8 = -1;
    return 0;
}
