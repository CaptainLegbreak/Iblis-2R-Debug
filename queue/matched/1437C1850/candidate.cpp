// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct Object_1437C1850;
struct Object_1437C1850
{
    void* p00;                          // 0x00
};


// 0x00000001437C1850
void sub_00000001437C1850(Object_1437C1850* pArg1)
{
    void* pLocal1 = pArg1->p00;
    if (pLocal1)
    {
        FreeLibrary(pLocal1);
    }
    pArg1->p00 = 0;
}
