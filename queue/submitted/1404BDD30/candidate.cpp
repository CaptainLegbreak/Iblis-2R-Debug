// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1404BDD30)();
struct Object_1404BDD30;
struct Object_1404BDD30
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Fn_1404BDD30 p10;                       // 0x10
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x00000001404BDD30
bool sub_00000001404BDD30(short nArg1, void* pArg2, Object_1404BDD30* pArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 1;
    while (nLocal1 < nArg4)
    {
        if (pArg3[nLocal1].n00 == nArg1)
        {
            if (pArg3[nLocal1].n0C != 0)
            {
                if (sub_00000001409A5180(pArg2, pArg3[nLocal1].n04, pArg3[nLocal1].n08))
                    nLocal2 = pArg3[nLocal1].p10();
            }
            else if (!sub_00000001409A5180(pArg2, pArg3[nLocal1].n04, pArg3[nLocal1].n08))
                nLocal2 = pArg3[nLocal1].p10();
        }
        ++nLocal1;
    }
    return nLocal2 != 0 ? true : false;
}
