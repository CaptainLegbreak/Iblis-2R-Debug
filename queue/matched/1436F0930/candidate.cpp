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
    void* pLocal1 = g_000000014B085C30;
    int nLocal2;
    GetCursorPos(&nLocal2);
    ScreenToClient(pLocal1, &nLocal2);
    sub_00000001436F2820(pLocal1, (void**)(&nLocal2));
    int nLocal3;
    sub_0000000140539230((Object_140539230*)pArg1, nLocal2, nLocal3);
    return pArg1;
}
