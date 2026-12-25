// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140D877A0_1;
struct Object_140F24DF0;
struct UNIT;
struct Object_140F24DF0
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    unsigned short n10;                     // 0x10
    short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C9BA40(void*, void(*)(), void*);   // 0x0000000140C9BA40
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
unsigned short sub_0000000140D86930(Object_140D877A0_1*);   // 0x0000000140D86930
int sub_0000000140D86B00(void*, unsigned short, void*);   // 0x0000000140D86B00
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
unsigned short sub_0000000140D88F20(void*, void*);   // 0x0000000140D88F20
void sub_0000000140D88F80(UNIT*, UNIT*);   // 0x0000000140D88F80
void sub_0000000140D89140(D2GameStrc*, UNIT*);   // 0x0000000140D89140
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0
void sub_0000000140F24C90();   // 0x0000000140F24C90

// 0x0000000140F24DF0
bool sub_0000000140F24DF0(Object_140D877A0_1* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4 != 0)
        return false;
    unsigned short nLocal1 = sub_0000000140C9E490(pArg3);
    sub_0000000140D88AC0(pArg1, pArg2, pArg3);
    sub_0000000140D88AC0(pArg1, pArg3, pArg2);
    if (sub_0000000140D88F20(pArg2, pArg3) != 2)
    {
        sub_0000000140D88F80(pArg3, pArg2);
        sub_0000000140D88F80(pArg2, pArg3);
        return false;
    }
    if (nLocal1 == 0xFFFF)
    {
        nLocal1 = sub_0000000140D86930(pArg1);
        sub_0000000140D86B00(pArg1, nLocal1, pArg3);
        sub_0000000140D86B00(pArg1, nLocal1, pArg2);
        sub_0000000140D89140((D2GameStrc*)pArg1, pArg3);
        sub_0000000140D89140((D2GameStrc*)pArg1, pArg2);
    }
    else
    {
        sub_0000000140D86B00(pArg1, nLocal1, pArg2);
        sub_0000000140D89140((D2GameStrc*)pArg1, pArg2);
    }
    int nLocal2 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 248);
    D2ClientStrc* pLocal3 = UnitGetClient(pArg2);
    sub_0000000140F247D0(pLocal3, nLocal2, 8);
    Object_140F24DF0 tLocal4;
    memset(&tLocal4, 0, 24);
    tLocal4.p00 = pArg3;
    tLocal4.p08 = pArg2;
    tLocal4.n10 = nLocal1;
    sub_0000000140C9BA40(pArg1, sub_0000000140F24C90, &tLocal4);
    return true;
}
