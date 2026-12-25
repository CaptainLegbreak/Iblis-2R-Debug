// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0

// 0x0000000140DE5AF0
int sub_0000000140DE5AF0(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg2, 84, 0);
    unsigned short nLocal2 = STATLIST_GetStatValue(nArg1, pArg2, 355, 0);
    for (unsigned short nLocal3 = nLocal2; nLocal3 > 0; --nLocal3)
    {
        if (nLocal1 == nArg3)
        {
            int nLocal4;
            if ((nLocal4 = STATLIST_GetStatValue(nArg1, pArg2, 84, nLocal3)) == nArg4)
                return 0;
        }
        else
        {
            StatListSetStat(nArg1, pArg2, 84, 0, nLocal3);
            --nLocal2;
        }
    }
    ++nLocal2;
    return nLocal2;
}
