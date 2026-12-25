// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F7500;
struct Object_1404F7500_1;
struct UNIT;
struct Object_1404F7500_1
{
    void* p00;                              // 0x00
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
struct Object_1404F7500
{
    char _unk0x00[0x6];
    unsigned int n06;                       // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned short n0B;                     // 0x0B
    unsigned short n0D;                     // 0x0D
    short n0F;                              // 0x0F
    short n11;                              // 0x11
};
#pragma pack(pop)

int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F7500
void sub_00000001404F7500(UNIT* pArg1, Object_1404F7500* pArg2)
{
    Object_1404F7500* pLocal1 = pArg2;
    unsigned int nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n0B;
    unsigned short nLocal4 = pLocal1->n0D;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hSrc", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xBD9), 0));
    if (!pArg1)
        return;
    int nLocal5 = UnitGetType(pArg1);
    if (nLocal5 == 0 || nLocal5 == 1)
        sub_000000014049CF60(pArg1, pLocal1->n0F, pLocal1->n11, 0, 0, 0);
    Object_1404F7500_1 tLocal6 = {};
    tLocal6.p00 = (void*)(unsigned long long)nLocal2;
    tLocal6.n08 = -1;
    tLocal6.n10 = nLocal3;
    tLocal6.n18 = nLocal4;
    tLocal6.n20 = pLocal1->n0A;
    sub_000000014049C1C0(21, pArg1, &tLocal6, 1, 0);
}
