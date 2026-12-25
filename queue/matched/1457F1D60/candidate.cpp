// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

struct Object_1457F1D60;
struct Object_1457F1D60_1;
struct Object_1457F1D60_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2();
};
struct Object_1457F1D60
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

// 0x00000001457F1D60
void sub_00000001457F1D60(Object_1457F1D60_1** pArg1, Object_1457F1D60_1* pArg2)
{
    Object_1457F1D60 tLocal1;
#line 248 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlcomcli.h"
    CRT_ASSERT(!*pArg1 || (tLocal1.n00 = (*pArg1)->Slot2()) != 0 || pArg2 != *pArg1, L"ref != 0 || p2 != p");
    *pArg1 = pArg2;
}
