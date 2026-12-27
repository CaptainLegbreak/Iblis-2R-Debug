// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001403A2C90(void*, void*);   // 0x00000001403A2C90
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(void*);   // 0x00000001403A8EA0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620

// 0x00000001403A2CC0
int sub_00000001403A2CC0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    if (!sub_00000001403A2C90(pArg1, pArg2))
        return 0;
    if (!sub_00000001409F6620(pArg2, 1, 1, 1, 1))
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal2, nLocal1) == 78)
        return 0;
    return 1;
}
