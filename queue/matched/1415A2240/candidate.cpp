// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_1415A1A10;
struct Object_1415A2240;
struct Object_1415A2240_1;
struct Object_1415A2240_1
{
    void* _unk0x00[2];
};
struct Object_1415A2240
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
};

extern char g_000000014AAE269C[];   // 0x000000014AAE269C
void* sub_000000014159FD30(void*, void*, int);   // 0x000000014159FD30
int sub_00000001415A1030(void*);   // 0x00000001415A1030
void sub_00000001415A1A10(Object_1415A1A10*, int, int, void*, ...);   // 0x00000001415A1A10
int sub_00000001415A2F60(void*);   // 0x00000001415A2F60

// 0x00000001415A2240
int sub_00000001415A2240(Object_1415A2240* pArg1)
{
    if (!pArg1)
        return 0x80070057;
    if ((unsigned long long)pArg1->n00 != 72)
        return 0x80070057;
    pArg1->p30 = nullptr;
    int nLocal1 = sub_00000001415A2F60(&pArg1->n08);
    if (nLocal1 < 0)
    {
        Object_1415A2240_1 tLocal2;
        void* pLocal3 = sub_000000014159FD30(&tLocal2, (void*)"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlbase.h", 0x20D9);
        int nLocal4 = sub_00000001415A1030(g_000000014AAE269C);
        sub_00000001415A1A10((Object_1415A1A10*)pLocal3, nLocal4, 0, (void*)L"ERROR : Unable to initialize critical section in AtlWinModuleInit\n");
#line 8410 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlbase.h"
        CRT_ASSERT(0, L"0");
    }
    return nLocal1;
}
