// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140D88F80;
struct UNIT;
struct Object_140D88F80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7A980(void*, int, unsigned char);   // 0x0000000140C7A980
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D88F80
void sub_0000000140D88F80(UNIT* pArg1, UNIT* pArg2)
{
    Object_140D88F80* pLocal1 = (Object_140D88F80*)sub_0000000140D89300(pArg1, pArg2);
    if (UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 271) == UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 271))
        return;
    if (pLocal1)
        sub_0000000140C7A980(SUNIT_GetClientFromPlayer(pArg1), UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 278), pLocal1->n10);
}
