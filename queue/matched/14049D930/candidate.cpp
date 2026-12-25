// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
int sub_000000014049D6C0(void*, void*, int);   // 0x000000014049D6C0
void sub_000000014049D850(UNIT*, int, int, int);   // 0x000000014049D850
int sub_000000014050C930(int, int);   // 0x000000014050C930
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x000000014049D930
int sub_000000014049D930(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140367E00();
    if (sub_00000001409F67C0(pArg2) && !sub_000000014050C930(UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 0x475), nArg5))
    {
        sub_0000000140488F20(nLocal1, nullptr);
        return 0;
    }
    if (!sub_00000001409F46F0(pArg2))
    {
        sub_0000000140488F20(nLocal1, nullptr);
        return 0;
    }
    if (sub_000000014049D6C0(pArg1, pArg2, nArg3))
    {
        sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
        return 0;
    }
    return 1;
}
