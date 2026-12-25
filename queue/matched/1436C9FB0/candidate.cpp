// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436C9FB0)(void*);
typedef void (*Fn_1436C9FB0_1)(void*);
struct Object_1436C9FB0;
struct Object_1436C9FB0_1;
struct Object_1436C9FB0_2;
struct Object_1436C9FB0_3;
struct Object_1436C9FB0_4;
struct Object_1436C9FB0_4
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1436C9FB0_3
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_1436C9FB0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1436C9FB0_1
{
    char _unk0x00[0x1B8];
    Object_1436C9FB0* p1B8;                 // 0x1B8
    char _unk0x1C0[0x1018];
    void* p11D8;                            // 0x11D8
};
struct Object_1436C9FB0
{
    char _unk0x00[0x8];
    char* p08;                              // 0x08
};

extern Fn_1436C9FB0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436C9FB0 g_0000000149ADA088;   // 0x0000000149ADA088
int sub_00000001436C7180(void*, void*, void*, void*, void*, int);   // 0x00000001436C7180

// 0x00000001436C9FB0
int sub_00000001436C9FB0(Object_1436C9FB0_1* pArg1, Object_1436C9FB0_3* pArg2)
{
    Object_1436C9FB0* pLocal1 = pArg1->p1B8;
    Object_1436C9FB0_2* pLocal2 = (Object_1436C9FB0_2*)(&pArg2->n6D0);
    Object_1436C9FB0_4* pLocal3;
    int nLocal4 = sub_00000001436C7180(pArg1, pArg1->p11D8, nullptr, &pLocal3, nullptr, 3);
    if (nLocal4 != 0)
        return nLocal4;
    pLocal2->p18 = g_0000000149ADA088(pLocal3->c00 != 47 && pLocal3->c00 != 92 ? pLocal3 : (Object_1436C9FB0_4*)(&pLocal3->n01));
    gpfn_00000001418A86E8(pLocal3);
    if (!pLocal2->p18)
        return 27;
    char* pLocal5 = (char*)strchr((const char*)pLocal2->p18, 47);
    if (!pLocal5)
        pLocal5 = (char*)strchr((const char*)pLocal2->p18, 92);
    if (!pLocal5)
    {
        do
        {
            gpfn_00000001418A86E8(pLocal2->p18);
            pLocal2->p18 = nullptr;
        } while (0);
        return 3;
    }
    *pLocal5 = 0;
    ++pLocal5;
    pLocal1->p08 = pLocal5;
    for (; *pLocal5; ++pLocal5)
    {
        if (*pLocal5 == 47)
            *pLocal5 = 92;
    }
    return 0;
}
