// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BF4C0;
struct Object_1404BF4C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_0000000149D5F920;   // 0x0000000149D5F920
void sub_00000001404BE930(unsigned char);   // 0x00000001404BE930
bool sub_00000001404BE9F0(unsigned char);   // 0x00000001404BE9F0
bool sub_00000001404BEDB0(unsigned char);   // 0x00000001404BEDB0
void NPCMENU_GetNpcDialogPos(void*);   // 0x00000001404BEEC0
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void sub_000000014069F460(void*, void*, int, int, void*, int);   // 0x000000014069F460
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404BF4C0
void sub_00000001404BF4C0(int nArg1, unsigned short nArg2, int nArg3)
{
    !g_0000000149D5F920 || !g_0000000149D5F920 || (_wassert(L"UIState.dialogRespecMenu == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x6DC), 0);
    int nLocal1 = 0;
    int nLocal2 = 0;
    NPCMENU_GetNpcDialogPos(&nLocal1);
    g_0000000149D5F920 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001404BE930, (void*)sub_00000001404BE9F0, 0, 1);
    ((Object_1404BF4C0*)g_0000000149D5F920)->n08 = 1;
    void* pLocal3 = sub_0000000140F44550(nArg2);
    void* pLocal4 = g_0000000149D5F920;
    sub_000000014069F460(pLocal4, pLocal3, 4, 1, 0, 0);
    void* pLocal5 = sub_0000000140F44550(0xD49);
    void* pLocal6 = g_0000000149D5F920;
    sub_000000014069F460(pLocal6, pLocal5, 0, 1, (void*)sub_00000001404BEDB0, 1);
    void* pLocal7 = sub_0000000140F44550(0xD48);
    void* pLocal8 = g_0000000149D5F920;
    sub_000000014069F460(pLocal8, pLocal7, 0, 1, (void*)sub_00000001404BE930, 1);
}
