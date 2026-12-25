// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1431FCF50)(void*, int);
typedef void* (*Fn_1431FCF50_1)(void*, int, int, void*);
struct Object_1431FD090;
struct Object_1431FD090
{
    char _unk0x00[0x8];
    Fn_1431FCF50 p08;                       // 0x08
    char _unk0x10[0x8];
    Fn_1431FCF50_1 p18;                     // 0x18
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001431FCF50
void* sub_00000001431FCF50(Object_1431FD090* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int* pArg6)
{
    int nLocal1 = 0;
    if (nArg3 < 0 || nArg4 < 0 || nArg2 < 0)
        nLocal1 = 6;
    else if (nArg4 == 0 || nArg2 == 0)
    {
        sub_00000001431FD090(pArg1, pArg5);
        pArg5 = nullptr;
    }
    else if (nArg4 > 0x7FFFFFFF / nArg2)
        nLocal1 = 10;
    else if (nArg3 == 0)
    {
        do
        {
        } while (0);
        pArg5 = pArg1->p08(pArg1, nArg4 * nArg2);
        if (!pArg5)
            nLocal1 = 64;
    }
    else
    {
        int nLocal2 = nArg3 * nArg2;
        int nLocal3 = nArg4 * nArg2;
        void* pLocal4 = pArg1->p18(pArg1, nLocal2, nLocal3, pArg5);
        if (!pLocal4)
            nLocal1 = 64;
        else
            pArg5 = pLocal4;
    }
    *pArg6 = nLocal1;
    return pArg5;
}
