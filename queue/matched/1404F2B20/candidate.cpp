// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct Object_1404F2B20;
struct ROOM;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F2B20
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    unsigned char n05;                      // 0x05
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014090C990(unsigned char, void*, int, int, int, void*);   // 0x000000014090C990
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F2B20
void sub_00000001404F2B20(Object_1404F2B20* pArg1)
{
    Object_1404F2B20* pLocal1 = pArg1;
    unsigned short nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n03;
    (void)(gpGlobal_007A0634 || (_wassert((wchar_t const*)L"ghAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x55E), 0));
    unsigned char nLocal4 = sub_00000001403341C0()->n9CF;
    UNIT* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
    ROOM* pLocal6;
    if (pLocal5)
    {
        pLocal6 = UnitGetRoom(pLocal5);
        nLocal4 = UNITS_GetDataSet((UNIT const*)pLocal5);
    }
    else
        pLocal6 = nullptr;
    sub_000000014090C990(nLocal4, gpGlobal_007A0634, pLocal1->n05, nLocal2, nLocal3, pLocal6);
}
