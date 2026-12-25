// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F62A0;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F62A0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    short n03;                              // 0x03
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)

extern int g_0000000149947540;   // 0x0000000149947540
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001404F5890(void*, int, int);   // 0x00000001404F5890
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F62A0
void sub_00000001404F62A0(Object_1404F62A0* pArg1)
{
    Object_1404F62A0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n05;
    int nLocal3 = pLocal1->n09;
    UNIT* pLocal4 = (UNIT*)sub_000000014039C750(nLocal2, 0);
    (void)(g_0000000149947540 != 0 || pLocal4 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA3B), 0));
    if (!pLocal4)
        return;
    int nLocal5 = pLocal1->n01;
    short nLocal6 = pLocal1->n03;
    if (pLocal4)
        STATLIST_SetUnitStat(pLocal4, nLocal5, nLocal3, nLocal6);
    sub_00000001404F5890(pLocal4, nLocal5, nLocal3);
}
