// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912AB0(void*, int);   // 0x0000000140912AB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140DB0B20(void*, int);   // 0x0000000140DB0B20
void sub_0000000140DB0B80(void*, int);   // 0x0000000140DB0B80
void sub_0000000140DB0CC0(void*, int);   // 0x0000000140DB0CC0
void sub_0000000140DB0D20(void*, int);   // 0x0000000140DB0D20

// 0x0000000140DB08F0
unsigned char sub_0000000140DB08F0(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1))
        return 0;
    if (sub_0000000140912AB0(pArg1, nArg2) == STATLIST_GetUnitBaseStat(pArg1, nArg2, 0))
        return 0;
    switch (nArg2)
    {
    case 0:
        sub_0000000140DB0B20(pArg1, -1);
        break;
    case 1:
        sub_0000000140DB0B80(pArg1, -1);
        break;
    case 2:
        sub_0000000140DB0CC0(pArg1, -1);
        break;
    case 3:
        sub_0000000140DB0D20(pArg1, -1);
        break;
    default:
        return 0;
    }
    return 1;
}
