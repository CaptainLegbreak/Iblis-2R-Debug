// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceExW(void*, void*, int, int);
struct Object_143714A10;
struct Object_143714A10_1;
struct Object_143714A10_2;
struct Object_1437137A0;
struct Object_1437137A0
{
    unsigned short n00;                 // 0x00
};

void sub_0000000143714A10(Object_143714A10*, void*, const unsigned short&, const unsigned short&);   // 0x0000000143714A10
// iblis: differs the object is seen here through a placeholder type of this unit
wchar_t* sub_0000000143714E30(wchar_t const*, wchar_t);   // 0x0000000143714E30

// 0x00000001437137A0
void* sub_00000001437137A0(void* path)
{
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsFile.cpp"
    D2_ASSERT_TEXT(path, "path != nullptr");
    short aLocal3[264];
    int nLocal2 = MultiByteToWideChar(0xFDE9, 0, path, -1, aLocal3, 260);
    if (!nLocal2)
    {
        return 0;
    }
    sub_0000000143714A10((Object_143714A10*)aLocal3, &aLocal3[nLocal2], 47, 92);
    void* pLocal1;
    while (!GetDiskFreeSpaceExW(aLocal3, &pLocal1, 0, 0))
    {
        Object_1437137A0* pLocal6 = (Object_1437137A0*)sub_0000000143714E30((wchar_t const*)aLocal3, 92);
        if (!pLocal6)
        {
            return 0;
        }
        pLocal6->n00 = 0;
    }
    return pLocal1;
}
