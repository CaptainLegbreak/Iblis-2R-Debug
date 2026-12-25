// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F170D0
void sub_0000000140F170D0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 3, 0) == 1 || sub_00000001409A5180(pLocal1, 3, 1) == 1)
        return;
    if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < 8)
        return;
    sub_00000001409A5220(pLocal1, 3, 13);
    sub_00000001409A5220(pLocal1, 3, 1);
}
