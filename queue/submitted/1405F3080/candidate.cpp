// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1405F3080;
struct Object_1405F3080
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern int g_0000000149E81230[];   // 0x0000000149E81230
extern int g_0000000149E81270[];   // 0x0000000149E81270
extern int g_0000000149E812C0[];   // 0x0000000149E812C0
extern int g_0000000149E81300[];   // 0x0000000149E81300
extern int g_0000000149E81320[];   // 0x0000000149E81320
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_00000001405F7BA0(void*);   // 0x00000001405F7BA0
void* sub_00000001405F7BD0(void*);   // 0x00000001405F7BD0
void* sub_00000001405F7C50(void*);   // 0x00000001405F7C50
void* sub_00000001405F7C80(void*);   // 0x00000001405F7C80
void* sub_0000000140B09CA0(unsigned char, int, int);   // 0x0000000140B09CA0
void* sub_0000000140B09D40(unsigned char, int, int);   // 0x0000000140B09D40
void* sub_0000000140B09DE0(unsigned char, int, int);   // 0x0000000140B09DE0
void* sub_0000000140B09E80(unsigned char, unsigned char);   // 0x0000000140B09E80
void* sub_0000000140B09ED0(unsigned char, int);   // 0x0000000140B09ED0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F3080
void sub_00000001405F3080()
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    sub_00000001405F7C50(g_0000000149E81230);
    Object_1405F3080* pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09E80(nLocal1, (unsigned char)nLocal3);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 57), 0));
        g_0000000149E81230[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7C80(g_0000000149E81270);
    nLocal3 = 0;
    for (; nLocal3 < 20; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09CA0(nLocal1, nLocal3, 1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 66), 0));
        g_0000000149E81270[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7C50(g_0000000149E812C0);
    nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09D40(nLocal1, nLocal3, 1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 75), 0));
        g_0000000149E812C0[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7BD0(g_0000000149E81300);
    nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09DE0(nLocal1, nLocal3, 1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 84), 0));
        g_0000000149E81300[(unsigned long long)nLocal3] = pLocal2->n20;
    }
    sub_00000001405F7BA0(g_0000000149E81320);
    nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        pLocal2 = (Object_1405F3080*)sub_0000000140B09ED0(nLocal1, nLocal3);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"ptToken", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 93), 0));
        g_0000000149E81320[(unsigned long long)nLocal3] = pLocal2->n20;
    }
}
