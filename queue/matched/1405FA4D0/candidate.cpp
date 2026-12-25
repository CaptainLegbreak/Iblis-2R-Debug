// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1405FA4D0;
struct UISystem;
struct UNIT;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1405FA4D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned short g_0000000149E81360;   // 0x0000000149E81360
extern void* g_0000000149E81368;   // 0x0000000149E81368
extern unsigned char g_0000000149E81370;   // 0x0000000149E81370
extern char g_0000000149E81371[];   // 0x0000000149E81371
extern int g_0000000149E81474;   // 0x0000000149E81474
extern int g_0000000149E81478;   // 0x0000000149E81478
extern int g_0000000149E815D8;   // 0x0000000149E815D8
extern int g_0000000149E815DC;   // 0x0000000149E815DC
extern int g_0000000149E815E0;   // 0x0000000149E815E0
extern int g_0000000149E815F8;   // 0x0000000149E815F8
extern int g_0000000149E81600;   // 0x0000000149E81600
extern unsigned short g_0000000149E81608;   // 0x0000000149E81608
extern int g_0000000149E81620;   // 0x0000000149E81620
extern void* g_0000000149E81630;   // 0x0000000149E81630
extern int g_0000000149E81648;   // 0x0000000149E81648
extern int g_0000000149E8164C;   // 0x0000000149E8164C
extern void* g_0000000149E81658;   // 0x0000000149E81658
extern Object_1405FA4D0* g_0000000149E81660;   // 0x0000000149E81660
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_00000001404B92E0(int);   // 0x00000001404B92E0
void sub_00000001405FCA30();   // 0x00000001405FCA30
void* sub_00000001405FE680(void*, void*, void*);   // 0x00000001405FE680
void sub_0000000140601F50();   // 0x0000000140601F50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405FA4D0
void sub_00000001405FA4D0(UNIT* pArg1, unsigned short nArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140367E00();
    g_0000000149E81620 = 0;
    sub_000000014036ADF0();
    if (!pArg1)
    {
        if (g_0000000149E815E0 != 0)
        {
            sub_00000001405FCA30();
            g_0000000149E815E0 = 0;
        }
        g_0000000149E81600 = 0;
        g_0000000149E815F8 = 0;
    }
    else
    {
        UNIT* pLocal2 = nullptr;
        if (g_0000000149E81600 != 0)
            pLocal2 = (UNIT*)sub_000000014039C750(g_0000000149E815F8, 1);
        if (pLocal2 && pLocal2 != pArg1)
        {
            sub_0000000140481EC0(48, g_0000000149E815F8);
            sub_00000001404B92E0(g_0000000149E815F8);
        }
        g_0000000149E81600 = 1;
        g_0000000149E815F8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x87B);
    }
    sub_0000000140488FD0(nLocal1);
    g_0000000149E81608 = nArg2;
    if (g_0000000149E81630)
    {
        (void)(!pArg1 || UnitGetType(pArg1) != 1 || g_0000000149E81630 || (_wassert((wchar_t const*)L"sgpTextNodeScrolling != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x884), 0));
        return;
    }
    sub_0000000140601F50();
    g_0000000149E81360 = nArg2;
    g_0000000149E81368 = pArg3;
    g_0000000149E81370 = g_0000000149E815D8 != 0 ? true : false;
    if (g_0000000149E81658)
    {
        sub_00000001403BE0C0(g_0000000149E81371, g_0000000149E81660[g_0000000149E81648].p08);
        g_0000000149E81474 = g_0000000149E81648;
        g_0000000149E81478 = g_0000000149E8164C;
    }
    Unk_14010F420_UI* pLocal3 = GetPropertyStore();
    void* pLocal4 = &g_0000000149E81360;
    sub_00000001405FE680(pLocal3, (void*)0x2515A21977428376, &pLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"ScrollSpeechPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal5);
    g_0000000149E815DC = 1;
}
