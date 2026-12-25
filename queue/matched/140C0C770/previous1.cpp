// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140C0C770
int sub_0000000140C0C770(UNIT* pArg1, unsigned char* pArg2)
{
    if (!pArg1)
        return 0;
    if (!pArg2)
        return 1;
    switch (sub_0000000140A3F7E0(pArg1))
    {
    case 7:
        *pArg2 = 85;
        break;
    case 5:
        *pArg2 = 83;
        break;
    case 6:
        *pArg2 = 82;
        break;
    case 4:
        *pArg2 = 77;
        break;
    case 8:
        *pArg2 = 67;
        break;
    case 9:
        *pArg2 = 84;
        break;
    default:
        if (ITEMS_CheckItemTypeId(pArg1, 75))
            *pArg2 = 114;
    }
    return 1;
}
