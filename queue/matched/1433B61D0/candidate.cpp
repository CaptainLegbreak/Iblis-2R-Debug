// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Object_1433B61D0;
struct Object_1433B61D0_1;
struct alignas(8) Object_1433B61D0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1B];
    int n3C;                            // 0x3C
    char _unk0x40[0x8];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x10F];
    unsigned long long n158;            // 0x158
    char _unk0x160[0x28];
};
struct Object_1433B61D0_1
{
    void* _unk0x00[5];
};
struct Interface_1433B61D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual int vf10(void*);
};
struct Interface_1433B61D0_1
{
    virtual int vf0(void*, void*);
};
struct Interface_1433B61D0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual int vf33(int, void*, int);
};

extern char g_00000001481A3A10[];   // 0x00000001481A3A10
void* sub_0000000143302CE0(void*);   // 0x0000000143302CE0
void sub_00000001433B6550(void*, void*);   // 0x00000001433B6550
void* sub_00000001433B65A0(void*, void*, void*, void*, void*);   // 0x00000001433B65A0
void sub_00000001433B6660(void*);   // 0x00000001433B6660

// 0x00000001433B61D0
bool sub_00000001433B61D0(void* pArg1)
{
    unsigned char nLocal1 = 2;
    Object_1433B61D0 tLocal2;
    __stosb((unsigned char*)(&tLocal2.n48), 0, 312);
    if (((Interface_1433B61D0*)pArg1)->vf10(&tLocal2.n48) >= 0 && tLocal2.n158 > 0x20000000)
    {
        nLocal1 = 3;
    }
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    Object_1433B61D0_1 tLocal7;
    sub_00000001433B6550(&tLocal7, sub_00000001433B65A0(&tLocal2, &pLocal4, &pLocal5, &pLocal6, &pLocal3));
    pLocal3 = LoadLibraryW((void*)L"d3d11.dll");
    if (!pLocal3)
    {
        unsigned char nLocal8 = nLocal1;
        sub_00000001433B6660(&tLocal7);
        return *(bool*)&nLocal8;
    }
    void* pLocal9 = GetProcAddress(pLocal3, (void*)"D3D11CreateDevice");
    if (!pLocal9)
    {
        unsigned char nLocal10 = nLocal1;
        sub_00000001433B6660(&tLocal7);
        return *(bool*)&nLocal10;
    }
    int nLocal11 = ((int (*)(void*, int, int, int, void*, int, int, void*, void*, void*))pLocal9)(pArg1, 0, 0, 0, 0, 0, 7, &pLocal4, 0, &pLocal6);
    if (nLocal11 < 0)
    {
        unsigned char nLocal12 = nLocal1;
        sub_00000001433B6660(&tLocal7);
        return *(bool*)&nLocal12;
    }
    if (((Interface_1433B61D0_1*)pLocal4)->vf0(g_00000001481A3A10, sub_0000000143302CE0(&pLocal5)) < 0)
    {
        unsigned char nLocal13 = nLocal1;
        sub_00000001433B6660(&tLocal7);
        return *(bool*)&nLocal13;
    }
    __stosb((unsigned char*)(&tLocal2.n20), 0, 32);
    if (((Interface_1433B61D0_2*)pLocal5)->vf33(14, &tLocal2.n20, 32) < 0)
    {
        unsigned char nLocal14 = nLocal1;
        sub_00000001433B6660(&tLocal7);
        return *(bool*)&nLocal14;
    }
    if (!tLocal2.n3C)
    {
        nLocal1 = 3;
    }
    unsigned char nLocal15 = nLocal1;
    sub_00000001433B6660(&tLocal7);
    return *(bool*)&nLocal15;
}
