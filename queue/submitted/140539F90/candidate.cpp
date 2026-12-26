// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140539F90;
struct Object_140539F90_1;
struct Object_140539F90_2;
struct Object_140539F90
{
    char _unk0x00[0x418];
    unsigned char n418;                 // 0x418
    char _unk0x419[0x1F];
};
struct Object_140539F90_1
{
    void* _unk0x00[5];
};
struct Object_140539F90_2
{
    char _unk0x00[0x450];
    int n450;                           // 0x450
    int n454;                           // 0x454
};

extern char g_0000000149DC74F0[];   // 0x0000000149DC74F0
void* sub_0000000140546D80(void*);   // 0x0000000140546D80
void* sub_00000001405486F0(void*);   // 0x00000001405486F0
void sub_0000000140548BF0(void*);   // 0x0000000140548BF0
void sub_0000000140548D50(void*, void*);   // 0x0000000140548D50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_140539F90_1
{
    Object_140539F90_2* pLocal1;
    char _unk1[8];
    Object_140539F90_1 tLocal3;
    Object_140539F90 tLocal2;
};

// 0x0000000140539F90
void* sub_0000000140539F90(void* pArg1)
{
    Frame_140539F90_1 tFrame1;
    tFrame1.pLocal1 = (Object_140539F90_2*)sub_0000000140546D80(g_0000000149DC74F0);
    tFrame1.pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x925), 0);
    __stosb((unsigned char*)(&tFrame1.tLocal2.n418), 0, 24);
    __stosb((unsigned char*)(&tFrame1.tLocal3), 0, 40);
    sub_00000001405486F0(&tFrame1.tLocal2);
    sub_0000000140548D50(tFrame1.pLocal1, &tFrame1.tLocal3);
    sub_0000000140548BF0(&tFrame1.tLocal3);
    tFrame1.pLocal1->n450 = 2;
    tFrame1.pLocal1->n454 = 2;
    return tFrame1.pLocal1;
}
