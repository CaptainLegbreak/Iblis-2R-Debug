// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6B60;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F6B60
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
#pragma pack(pop)

extern int g_0000000149947540;   // 0x0000000149947540
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void sub_00000001404F6370(unsigned short, unsigned short, unsigned char, unsigned char, void*, void*);   // 0x00000001404F6370
void sub_00000001404F6A50(void*, void*);   // 0x00000001404F6A50
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F6B60
void sub_00000001404F6B60(void* pArg1)
{
    Object_1404F6B60 tLocal1;
    sub_00000001404F6A50(pArg1, &tLocal1);
    UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    (void)(g_0000000149947540 != 0 || pLocal2 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAD7), 0));
    if (pLocal2)
    {
        STATLIST_SetUnitStat(pLocal2, 10, tLocal1.n01 << 8, 0);
        unsigned short nLocal3;
        unsigned short nLocal4;
        sub_00000001404F6370(tLocal1.n03, tLocal1.n05, tLocal1.n07, tLocal1.n08, &nLocal3, &nLocal4);
        sub_000000014049CF60(pLocal2, tLocal1.n03, tLocal1.n05, 0, nLocal3, nLocal4);
    }
}
