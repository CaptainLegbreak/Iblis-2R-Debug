// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DrlgActStrc;
struct D2Record14005F300Strc;
struct Object_1404F2A00;
struct ROOM;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F2A00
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
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403902F0(void*, void*);   // 0x00000001403902F0
void** sub_0000000140390BF0(D2Record14005F300Strc*);   // 0x0000000140390BF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014090C8E0(unsigned char, void*, int, int, int, void*);   // 0x000000014090C8E0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F2A00
void sub_00000001404F2A00(Object_1404F2A00* pArg1)
{
    Object_1404F2A00* pLocal1 = pArg1;
    unsigned short nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n03;
    (void)(gpGlobal_007A0634 || (_wassert((wchar_t const*)L"ghAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x540), 0));
    UNIT* pLocal4 = UnitGetControl(sub_0000000140367E00());
    unsigned char nLocal5 = GetGlobalInitParams()->n9CF;
    ROOM* pLocal6;
    if (pLocal4)
    {
        pLocal6 = UnitGetRoom(pLocal4);
        nLocal5 = UnitGetGameVersion((UNIT const*)pLocal4);
    }
    else
        pLocal6 = nullptr;
    sub_000000014090C8E0(nLocal5, gpGlobal_007A0634, pLocal1->n05, nLocal2, nLocal3, pLocal6);
    void* pLocal7 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
    D2DrlgActStrc* pLocal8 = gpGlobal_007A0634;
    sub_00000001403902F0(pLocal7, &pLocal8);
}
