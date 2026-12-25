// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetSystemTimes(void*, void*, void*);
struct Object_1439F25B0;
struct Object_1439F2530;
struct Object_1439F2530
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001439F25B0(Object_1439F25B0*);   // 0x00000001439F25B0

// 0x00000001439F2530
void sub_00000001439F2530(Object_1439F2530* pArg1)
{
    void* pLocal2;
    void* pLocal1;
    void* pLocal3;
    GetSystemTimes(&pLocal1, &pLocal2, &pLocal3);
    pArg1->p00 = sub_00000001439F25B0((Object_1439F25B0*)(&pLocal1));
    void* pLocal4 = sub_00000001439F25B0((Object_1439F25B0*)(&pLocal2));
    unsigned long long nLocal5 = (unsigned long long)sub_00000001439F25B0((Object_1439F25B0*)(&pLocal3));
    pArg1->p08 = (char*)pLocal4 + nLocal5;
}
