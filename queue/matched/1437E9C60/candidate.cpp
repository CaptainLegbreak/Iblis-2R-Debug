// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437E9C60;
struct Object_1437E9C60_1;
struct Object_1437E9C60_2;
struct Object_1437E9C60_3;
struct Object_1437E9C60_4;
struct Object_1437E9C60_5;
struct Object_1437E9C60_6;
struct Object_1437E9C60
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[11];
    int _unk0x60;
    unsigned char n64;                  // 0x64
    unsigned char _unk0x65;
    unsigned short _unk0x66;
    void* _unk0x68[395];
};
struct Object_1437E9C60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437E9C60_2
{
    int n00;                            // 0x00
};
struct Object_1437E9C60_3
{
    long long _unk0x00[36];
};
struct Object_1437E9C60_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_1437E9C60_5
{
    void* p00;                          // 0x00
};
struct Object_1437E9C60_6
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* _unk0x20[1];
};

extern void* g_000000014B09E380;   // 0x000000014B09E380
extern void* g_000000014B09E390;   // 0x000000014B09E390
extern void* g_000000014B09E3A0;   // 0x000000014B09E3A0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void* sub_00000001437E8A20(void*);   // 0x00000001437E8A20

// 0x00000001437E9C60
int sub_00000001437E9C60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1437E9C60_5* pArg6, Object_1437E9C60_1* pArg7, int nArg8, Object_1437E9C60_2* pArg9)
{
    int nLocal1 = 0;
    Object_1437E9C60 tLocal2 = {};
    tLocal2.n00 = 0xCC0;
    int nLocal3 = ((int (*)(void*, void*, void*))g_000000014B09E390)(GetCurrentProcess(), pArg1, &tLocal2);
    if (nLocal3)
    {
        WideCharToMultiByte(0xFDE9, 0, sub_00000001437E8A20(&tLocal2.n64), -1, pArg2, *(int*)&pArg3, 0, 0);
    }
    else
    {
        SStrCopySafe(pArg2, (void*)"<unknown module>", pArg3);
        nLocal1 |= 1;
    }
    int nLocal4 = 0;
    pArg7->n00 = 0;
    pArg9->n00 = 0;
    Object_1437E9C60_3 tLocal6 = {};
    Object_1437E9C60_4* pLocal5 = (Object_1437E9C60_4*)(&tLocal6);
    pLocal5->n00 = 32;
    pLocal5->p08 = pArg1;
    pLocal5->n18 = 256;
    void* pLocal7;
    nLocal3 = ((int (*)(void*, void*, void*, void*))g_000000014B09E3A0)(GetCurrentProcess(), pArg1, &pLocal7, pLocal5);
    if (nLocal3)
    {
        SStrCopySafe(pArg4, &pLocal5->n1C, pArg5);
        pArg6->p00 = pLocal7;
        Object_1437E9C60_6 tLocal8 = {};
        tLocal8.n00 = 40;
        unsigned int nLocal9;
        nLocal3 = ((int (*)(void*, void*, void*, void*))g_000000014B09E380)(GetCurrentProcess(), pArg1, &nLocal9, &tLocal8);
        if (nLocal3)
        {
            pLocal7 = (void*)(unsigned long long)nLocal9;
            WideCharToMultiByte(0xFDE9, 0, sub_00000001437E8A20(tLocal8.p18), -1, pArg7, nArg8, 0, 0);
            pArg9->n00 = tLocal8.n10;
            nLocal4 = *(int*)((char*)&pLocal7 + 0);
        }
        else
        {
            nLocal1 |= 2;
        }
    }
    else
    {
        SStrCopySafe(pArg4, (void*)"<unknown symbol>", pArg5);
        pArg6->p00 = 0;
        nLocal1 |= 4;
    }
    return nLocal1;
}
