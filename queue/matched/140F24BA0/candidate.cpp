// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D88EC0(void*, void*, int);   // 0x0000000140D88EC0
unsigned short sub_0000000140D88F20(void*, void*);   // 0x0000000140D88F20

// 0x0000000140F24BA0
void sub_0000000140F24BA0(UNIT* pArg1, UNIT* pArg2)
{
    if (UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 142) == UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 142))
        return;
    if (sub_0000000140C9E490(pArg1) == 0xFFFF)
    {
        if (sub_0000000140D88F20(pArg2, pArg1) == 4)
            sub_0000000140D88EC0(pArg1, pArg2, 2);
        else
        {
            sub_0000000140D88EC0(pArg2, pArg1, 0);
            sub_0000000140D88EC0(pArg1, pArg2, 1);
        }
        return;
    }
    sub_0000000140D88EC0(pArg2, pArg1, 1);
    sub_0000000140D88EC0(pArg1, pArg2, 1);
}
