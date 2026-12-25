// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

// _ASSERT_EXPR of the debug runtime
extern "C" int _CrtDbgReportW(int nType, const wchar_t* szFile, int nLine, const wchar_t* szModule, const wchar_t* szFormat, ...);   // 0x0000000143A6E980
#define WIDE2(x) L##x
#define WIDE(x) WIDE2(x)
#define CRT_ASSERT(expr, text) \
    ((void)((expr) || (1 != _CrtDbgReportW(2, WIDE(__FILE__), __LINE__, nullptr, L"%ls", text)) || (__debugbreak(), 0)))

void sub_0000000143A44424(int);   // 0x0000000143A44424
void* sub_0000000143AFF980(void*, void*);   // 0x0000000143AFF980
void* sub_0000000143B27E60(void*, void*, void*);   // 0x0000000143B27E60

// 0x00000001457E3AF0
void sub_00000001457E3AF0(void** pArg1, int nArg2, void* pArg3, int nArg4)
{
    do
    {
        int nLocal1 = pArg1 ? 1 : 0;
        do
        {
#line 113 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlconv.h"
            CRT_ASSERT(nLocal1 != 0, L"__atl_condVal");
        } while (0);
        if (nLocal1 == 0)
            sub_0000000143A44424(0x80070057);
    } while (0);
    do
    {
        int nLocal2 = nArg2 >= 0 ? 1 : 0;
        do
        {
#line 114 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlconv.h"
            CRT_ASSERT(nLocal2 != 0, L"__atl_condVal");
        } while (0);
        if (nLocal2 == 0)
            sub_0000000143A44424(0x80070057);
    } while (0);
    do
    {
        int nLocal3 = pArg3 ? 1 : 0;
        do
        {
#line 115 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlconv.h"
            CRT_ASSERT(nLocal3 != 0, L"__atl_condVal");
        } while (0);
        if (nLocal3 == 0)
            sub_0000000143A44424(0x80070057);
    } while (0);
    if (*pArg1 != pArg3)
    {
        if (nArg2 > nArg4)
        {
            void* pLocal4 = sub_0000000143B27E60(*pArg1, (void*)(long long)nArg2, (void*)1);
            if (!pLocal4)
                sub_0000000143A44424(0x8007000E);
            *pArg1 = pLocal4;
        }
        else
        {
            free(*pArg1);
            *pArg1 = pArg3;
        }
    }
    else if (nArg2 > nArg4)
        *pArg1 = sub_0000000143AFF980((void*)(long long)nArg2, (void*)1);
    else
        *pArg1 = pArg3;
    if (!*pArg1)
        sub_0000000143A44424(0x8007000E);
}
