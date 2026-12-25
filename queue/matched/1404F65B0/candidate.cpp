// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F65B0;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F65B0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    unsigned short n05;                     // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    short n09;                              // 0x09
    short n0B;                              // 0x0B
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    int n0F;                                // 0x0F
    char _unk0x13[0x5];
};
#pragma pack(pop)

extern int g_0000000149947540;   // 0x0000000149947540
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void sub_00000001404A0980(void*, int);   // 0x00000001404A0980
void sub_00000001404F5890(UNIT*, int, int);   // 0x00000001404F5890
void sub_00000001404F6370(unsigned short, unsigned short, unsigned char, unsigned char, void*, void*);   // 0x00000001404F6370
void sub_00000001404F63F0(void*, void*);   // 0x00000001404F63F0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F65B0
void sub_00000001404F65B0(void* pArg1)
{
    Object_1404F65B0 tLocal1;
    sub_00000001404F63F0(pArg1, &tLocal1);
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    (void)(g_0000000149947540 != 0 || pLocal2 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA77), 0));
    if (pLocal2)
    {
        STATLIST_SetUnitStat(pLocal2, 6, tLocal1.n01 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 8, tLocal1.n03 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 10, tLocal1.n05 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 74, tLocal1.n07, 0);
        STATLIST_SetUnitStat(pLocal2, 26, tLocal1.n08, 0);
        unsigned short nLocal3;
        unsigned short nLocal4;
        sub_00000001404F6370(tLocal1.n09, tLocal1.n0B, tLocal1.n0D, tLocal1.n0E, &nLocal3, &nLocal4);
        sub_000000014049CF60(pLocal2, tLocal1.n09, tLocal1.n0B, 0, nLocal3, nLocal4);
        sub_00000001404F5890(pLocal2, 6, tLocal1.n01 << 8);
        int nLocal5 = tLocal1.n0F + 40;
        sub_00000001404A0980(pLocal2, nLocal5);
    }
}
