// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6E80;
#pragma pack(push, 1)
struct Object_1404F6E80
{
    char _unk0x00[0x3];
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x1];
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F6E80
void sub_00000001404F6E80(Object_1404F6E80* pArg1)
{
    Object_1404F6E80* pLocal1 = pArg1;
    if (pLocal1->n0B)
        return;
    int nLocal2 = pLocal1->n03;
    unsigned short nLocal3 = pLocal1->n07;
    void* pLocal4 = sub_000000014039C750(nLocal2, 0);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xB35), 0));
    if (!pLocal4)
        return;
    void* pLocal5 = sub_00000001409D4A50(pLocal4, nLocal3, -1);
    (void)(pLocal5 || (_wassert((wchar_t const*)L"hSkill", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xB3C), 0));
    sub_00000001409D77E0(pLocal5, pLocal1->n09);
}
