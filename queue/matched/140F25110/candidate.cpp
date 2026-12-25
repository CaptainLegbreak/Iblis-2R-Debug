// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140D88EC0(void*, void*, int);   // 0x0000000140D88EC0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned short sub_0000000140D88F20(void*, void*);   // 0x0000000140D88F20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140D88F80(UNIT*, UNIT*);   // 0x0000000140D88F80
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F25110
bool sub_0000000140F25110(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4 != 0)
        return false;
    sub_0000000140D88AC0(pArg1, pArg2, pArg3);
    sub_0000000140D88AC0(pArg1, pArg3, pArg2);
    if (sub_0000000140D88F20(pArg2, pArg3))
    {
        sub_0000000140D88F80(pArg2, pArg3);
        sub_0000000140D88F80(pArg3, pArg2);
        return false;
    }
    sub_0000000140D88EC0(pArg2, pArg3, 4);
    sub_0000000140D88EC0(pArg3, pArg2, 2);
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 326);
    D2ClientStrc* pLocal2 = UnitGetClient(pArg3);
    sub_0000000140F247D0(pLocal2, nLocal1, 5);
    sub_0000000140D88F80(pArg2, pArg3);
    sub_0000000140D88F80(pArg3, pArg2);
    return true;
}
