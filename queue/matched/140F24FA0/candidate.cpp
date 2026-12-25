// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
void sub_0000000140D88EC0(void*, void*, int);   // 0x0000000140D88EC0
unsigned short sub_0000000140D88F20(void*, void*);   // 0x0000000140D88F20
void sub_0000000140D88F80(UNIT*, UNIT*);   // 0x0000000140D88F80
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0

// 0x0000000140F24FA0
bool sub_0000000140F24FA0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4 != 0)
        return false;
    sub_0000000140D88AC0(pArg1, pArg2, pArg3);
    sub_0000000140D88AC0(pArg1, pArg3, pArg2);
    if (sub_0000000140D88F20(pArg2, pArg3) != 4)
    {
        sub_0000000140D88F80(pArg2, pArg3);
        sub_0000000140D88F80(pArg3, pArg2);
        return false;
    }
    if (sub_0000000140C9E490(pArg3) == 0xFFFF)
        sub_0000000140D88EC0(pArg2, pArg3, 0);
    else
        sub_0000000140D88EC0(pArg2, pArg3, 1);
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
        sub_0000000140D88EC0(pArg3, pArg2, 0);
    else
        sub_0000000140D88EC0(pArg3, pArg2, 1);
    int nLocal1 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 292);
    D2ClientStrc* pLocal2 = UnitGetClient(pArg3);
    sub_0000000140F247D0(pLocal2, nLocal1, 6);
    sub_0000000140D88F80(pArg2, pArg3);
    sub_0000000140D88F80(pArg3, pArg2);
    return true;
}
