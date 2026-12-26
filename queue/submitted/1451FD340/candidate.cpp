// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall SysAllocStringLen(int, int);
extern "C" __declspec(dllimport) void __stdcall SysFreeString(void*);
struct Object_1451FBE40;

int _CrtDbgReportW(int, wchar_t const*, int, wchar_t const*, wchar_t const*, ...);   // 0x0000000143A6E980
void sub_00000001451FB190(void*);   // 0x00000001451FB190
void sub_00000001451FBE40(Object_1451FBE40*);   // 0x00000001451FBE40
int sub_00000001451FF1D0();   // 0x00000001451FF1D0

// 0x00000001451FD340
void* sub_00000001451FD340(void* pArg1, int nArg2)
{
    if (!pArg1 || !nArg2)
    {
        return 0;
    }
    int nLocal1 = 0;
    int nLocal2 = sub_00000001451FF1D0();
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5;
    sub_00000001451FB190(&pLocal5);
    void* pLocal6 = 0;
    int nLocal7 = MultiByteToWideChar(nLocal2, 0, pArg1, nArg2, 0, 0);
    int nLocal8 = nLocal7;
    if (nArg2 == -1)
    {
        --nLocal8;
    }
    pLocal6 = SysAllocStringLen(0, nLocal8);
    if (pLocal6)
    {
        int nLocal9 = MultiByteToWideChar(nLocal2, 0, pArg1, nArg2, pLocal6, nLocal7);
        nLocal9 == nLocal7 || _CrtDbgReportW(2, L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\atlmfc\\include\\atlconv.h", 0x482, 0, L"%ls", (void*)L"nResult == nConvertedLen") != 1 || (__debugbreak(), 0);
        if (nLocal9 != nLocal7)
        {
            SysFreeString(pLocal6);
            void* pLocal10 = 0;
            sub_00000001451FBE40((Object_1451FBE40*)(&pLocal5));
            return pLocal10;
        }
    }
    void* pLocal11 = pLocal6;
    sub_00000001451FBE40((Object_1451FBE40*)(&pLocal5));
    return pLocal11;
}
