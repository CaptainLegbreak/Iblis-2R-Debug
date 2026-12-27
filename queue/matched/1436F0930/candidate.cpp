// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void __stdcall ScreenToClient(void*, void*);
struct ClassMap;
struct Object_140539230;

extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void sub_00000001436F2820(void*, void**);   // 0x00000001436F2820

// 0x00000001436F0930
void* sub_00000001436F0930(void* pArg1)
{
    void* hWnd = g_000000014B085C30;
    int pt;
    GetCursorPos(&pt);
    ScreenToClient(hWnd, &pt);
    sub_00000001436F2820(hWnd, (void**)(&pt));
    int nLocal3;
    sub_0000000140539230((Object_140539230*)pArg1, pt, nLocal3);
    return pArg1;
}
