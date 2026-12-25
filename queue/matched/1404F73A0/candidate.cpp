// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F73A0;
struct Object_1404F73A0_1;
struct UNIT;
struct Object_1404F73A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
#pragma pack(push, 1)
struct Object_1404F73A0
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    int n0A;                                // 0x0A
    short n0E;                              // 0x0E
    short n10;                              // 0x10
};
#pragma pack(pop)

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F73A0
void sub_00000001404F73A0(UNIT* pArg1, Object_1404F73A0* pArg2)
{
    Object_1404F73A0* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    int nLocal3 = pLocal1->n0A;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hSrc", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xBBB), 0));
    if (!pArg1)
        return;
    int nLocal4 = UnitGetType(pArg1);
    if (nLocal4 == 0 || nLocal4 == 1)
        sub_000000014049CF60(pArg1, pLocal1->n0E, pLocal1->n10, 0, 0, 0);
    Object_1404F73A0_1 tLocal5 = {};
    tLocal5.n00 = nLocal2;
    tLocal5.n08 = -1;
    tLocal5.n10 = pLocal1->n09;
    tLocal5.n18 = nLocal3;
    tLocal5.n20 = pLocal1->n08;
    sub_000000014049C1C0(22, pArg1, &tLocal5, 1, 0);
}
