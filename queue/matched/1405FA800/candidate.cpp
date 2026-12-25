// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1405FA800;
struct UISystem;
struct Unk_14010F420_UI;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1405FA800
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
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
extern int g_0000000149E815DC;   // 0x0000000149E815DC
extern int g_0000000149E81600;   // 0x0000000149E81600
extern unsigned short g_0000000149E81608;   // 0x0000000149E81608
extern int g_0000000149E81620;   // 0x0000000149E81620
extern void* g_0000000149E81630;   // 0x0000000149E81630
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void* sub_00000001405FB8A0(void*, int);   // 0x00000001405FB8A0
void* sub_00000001405FE680(void*, void*, void*);   // 0x00000001405FE680
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405FA800
void sub_00000001405FA800(unsigned short nArg1)
{
    int nLocal1 = sub_0000000140367E00();
    sub_000000014036ADF0();
    g_0000000149E81600 = 0;
    sub_0000000140488FD0(nLocal1);
    g_0000000149E81608 = nArg1;
    if (g_0000000149E81630)
        return;
    int nLocal2 = sub_00000001416D0C20(8);
    g_0000000149E81630 = sub_00000001405FB8A0(sub_0000000140F44550(nArg1), 2);
    (void)(g_0000000149E81630 || g_0000000149E81630 || (_wassert((wchar_t const*)L"sgpTextNodeScrolling != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp", 0x8B8), 0));
    sub_00000001416D0C20(nLocal2);
    ((Object_1405FA800*)g_0000000149E81630)->n10 = 0;
    g_0000000149E815DC = 1;
    if (nArg1 == 127 || nArg1 == 0x4E22 || nArg1 == 0x4EC9 || nArg1 == 0x4EA3 || nArg1 == 396)
        g_0000000149E81620 = 1;
    g_0000000149E81360 = nArg1;
    g_0000000149E81368 = nullptr;
    Unk_14010F420_UI* pLocal3 = GetPropertyStore();
    void* pLocal4 = &g_0000000149E81360;
    sub_00000001405FE680(pLocal3, (void*)0x2515A21977428376, &pLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"ScrollSpeechPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
