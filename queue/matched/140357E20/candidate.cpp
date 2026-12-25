// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_140357E20)(void*);
struct Object_140357E20;
struct Object_140357E20
{
    void* _unk0x00[2];
};

extern int g_0000000149945170;   // 0x0000000149945170
extern int g_0000000149945174;   // 0x0000000149945174
void* sub_0000000140348B90(int);   // 0x0000000140348B90
void* sub_000000014034C900(void*, void*);   // 0x000000014034C900
void* sub_0000000140352900(void*);   // 0x0000000140352900
void* sub_0000000140353FC0(void*, void*);   // 0x0000000140353FC0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
int sub_00000001403EFD50();   // 0x00000001403EFD50
void sub_00000001409A1CC0();   // 0x00000001409A1CC0
int sub_00000001416CC470();   // 0x00000001416CC470
void sub_0000000142B780A0(void*);   // 0x0000000142B780A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140357E20
void* sub_0000000140357E20(void** pArg1, void* pArg2, void* pArg3)
{
    if (g_0000000149945170 != 0)
    {
        Fn_140357E20 pLocal1 = (Fn_140357E20)sub_0000000140348B90(g_0000000149945170);
        (void)(pLocal1 || (_wassert((wchar_t const*)L"appMode != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 359), 0));
        int nLocal2;
        void* pLocal3 = pLocal1(&nLocal2);
        int nLocal4;
        void* pLocal5 = &nLocal4;
        void* pLocal6 = sub_0000000140355A00(pLocal5, sub_0000000140352900(pArg3));
        sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal3, pLocal6));
        sub_0000000140356B70(&nLocal2);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    sub_00000001416CC470();
    sub_00000001409A1CC0();
    sub_00000001403EFD50();
    sub_0000000142B780A0(nullptr);
    if (g_0000000149945174 != 0)
    {
        sub_00000001403E76A0(pArg3, pArg2);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    Object_140357E20 tLocal7;
    int nLocal8;
    void* pLocal9 = sub_000000014034C900(&nLocal8, sub_0000000140353FC0(&tLocal7, *pArg1));
    int nLocal10;
    void* pLocal11 = &nLocal10;
    void* pLocal12 = sub_00000001403E76A0(pArg3, pLocal11);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal9, pLocal12));
    sub_0000000140356B70(&nLocal8);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
