// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall SetLastError(int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall GetProcessHeap();
extern "C" __declspec(dllimport) void* __stdcall HeapAlloc(void*, int, unsigned long long);
extern "C" __declspec(dllimport) void __stdcall HeapFree(void*, int, void*);
struct Object_144F09CC0;
struct Object_144F09CC0_1;
struct Object_144F09CC0
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    unsigned short n30;                 // 0x30
};
struct Object_144F09CC0_1
{
    char _unk0x00[0xA];
    unsigned short n0A;                 // 0x0A
};

unsigned int sub_0000000144F09AB0();   // 0x0000000144F09AB0

struct Frame_144F09CC0_1
{
    unsigned int nLocal1;
    unsigned int nLocal5;
    Object_144F09CC0* pLocal9;
    void* pLocal7;
    unsigned short nLocal8;
    unsigned char nLocal13;
    void* pLocal6;
    void* pLocal2;
    void* pLocal3;
    Object_144F09CC0_1* pLocal10;
    void* pLocal4;
    unsigned long long nLocal12;
};

// 0x0000000144F09CC0
unsigned int sub_0000000144F09CC0(void* pArg1)
{
    Frame_144F09CC0_1 tFrame1;
    tFrame1.pLocal2 = GetModuleHandleW((void*)L"kernel32.dll");
    if (!tFrame1.pLocal2)
    {
        return sub_0000000144F09AB0();
    }
    tFrame1.pLocal3 = GetProcAddress(tFrame1.pLocal2, (void*)"GetLogicalProcessorInformationEx");
    tFrame1.pLocal4 = GetProcAddress(tFrame1.pLocal2, (void*)"GetCurrentProcessorNumberEx");
    if (!tFrame1.pLocal3 || !tFrame1.pLocal4)
    {
        return sub_0000000144F09AB0();
    }
    tFrame1.nLocal5 = 0;
    SetLastError(0);
    if (((int (*)(int, int, void*))tFrame1.pLocal3)(2, 0, &tFrame1.nLocal5))
    {
        return 16;
    }
    if (GetLastError() != 122)
    {
        return 16;
    }
    tFrame1.pLocal6 = GetProcessHeap();
    if (!tFrame1.pLocal6 || (unsigned long long)tFrame1.nLocal5 < 8)
    {
        return 16;
    }
    tFrame1.pLocal7 = HeapAlloc(tFrame1.pLocal6, 0, (unsigned long long)tFrame1.nLocal5);
    if (!tFrame1.pLocal7)
    {
        return 16;
    }
    if (!((int (*)(int, void*, void*))tFrame1.pLocal3)(2, tFrame1.pLocal7, &tFrame1.nLocal5))
    {
        HeapFree(tFrame1.pLocal6, 0, tFrame1.pLocal7);
        return 16;
    }
    ((void (*)(void*))tFrame1.pLocal4)(&tFrame1.nLocal8);
    tFrame1.pLocal9 = (Object_144F09CC0*)tFrame1.pLocal7;
    tFrame1.pLocal10 = 0;
    for (;;)
    {
        void* pLocal11 = (void*)((char*)tFrame1.pLocal9 - (char*)tFrame1.pLocal7);
        tFrame1.nLocal12 = (unsigned long long)tFrame1.nLocal5 - (long long)pLocal11;
        if (tFrame1.nLocal12 < 8)
        {
            break;
        }
        if (tFrame1.nLocal12 < (unsigned long long)tFrame1.pLocal9->n04)
        {
            break;
        }
        if (tFrame1.pLocal9->n00 == 2 && (unsigned long long)tFrame1.pLocal9->n04 >= 56 && tFrame1.pLocal9->n30 == tFrame1.nLocal8 && (long long)tFrame1.pLocal9->p28 & 1ULL << tFrame1.nLocal13)
        {
            tFrame1.pLocal10 = (Object_144F09CC0_1*)tFrame1.pLocal9;
            break;
        }
        tFrame1.pLocal9 = (Object_144F09CC0*)(&((char*)tFrame1.pLocal9)[tFrame1.pLocal9->n04]);
    }
    if (!tFrame1.pLocal10)
    {
        HeapFree(tFrame1.pLocal6, 0, tFrame1.pLocal7);
        return 16;
    }
    tFrame1.nLocal1 = tFrame1.pLocal10->n0A;
    tFrame1.nLocal1 &= 0 - tFrame1.nLocal1;
    if (tFrame1.nLocal1 < 16)
    {
        tFrame1.nLocal1 = 16;
    }
    HeapFree(tFrame1.pLocal6, 0, tFrame1.pLocal7);
    return tFrame1.nLocal1;
}
