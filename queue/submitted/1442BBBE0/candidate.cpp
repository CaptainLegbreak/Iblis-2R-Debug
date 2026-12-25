// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetThreadPriority(void*, int);
struct Object_1442BBBE0;
struct Object_1442BBBE0
{
    void* p00;                          // 0x00
};

extern "C" unsigned long long _beginthreadex(void*, unsigned int, void*, void*, unsigned int, unsigned int*);

// 0x00000001442BBBE0
int sub_00000001442BBBE0(Object_1442BBBE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = (void*)_beginthreadex(0, 0, pArg3, pArg4, 0, 0);
    if (!pArg1->p00)
    {
        return 1;
    }
    SetThreadPriority(pArg1->p00, 1);
    return 0;
}
