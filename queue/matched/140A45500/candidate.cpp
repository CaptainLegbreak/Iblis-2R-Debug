// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620

// 0x0000000140A45500
int sub_0000000140A45500(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    int nLocal1 = ITEMS_GetPrimaryType(pArg1);
    int nLocal2 = ITEMS_GetPrimaryType(pArg2);
    switch (nLocal1)
    {
    case 18:
    case 22:
        return nLocal1 == nLocal2 && sub_0000000140A3FCB0(pArg1, 0) == sub_0000000140A3FCB0(pArg2, 0) ? 1 : 0;
    }
    return nLocal1 == nLocal2 ? 1 : 0;
    return 0;
}
