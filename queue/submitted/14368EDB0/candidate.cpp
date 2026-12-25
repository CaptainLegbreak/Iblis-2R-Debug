// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_14368EDB0)(void*);
struct Object_14368EDB0;
struct Object_14368EDB0_1;
struct Object_14368EDB0_2;
struct Object_14368EDB0_2
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14368EDB0_1
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0xAC];
    int n15C;                               // 0x15C
    char _unk0x160[0x250];
    unsigned char n3B0;                     // 0x3B0
};
struct Object_14368EDB0
{
    char c00;                               // 0x00
};

extern Fn_14368EDB0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADD1EC[];   // 0x0000000149ADD1EC
extern char g_0000000149ADD21C[];   // 0x0000000149ADD21C
extern char g_0000000149ADD6A0[];   // 0x0000000149ADD6A0
extern char g_000000014B07C052[];   // 0x000000014B07C052
extern char g_000000014B07C053[];   // 0x000000014B07C053
int sub_000000014368EBE0(void*, void*, void*, void*);   // 0x000000014368EBE0
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_000000014369FBC0(void*, void*, void*);   // 0x000000014369FBC0
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760

// 0x000000014368EDB0
int sub_000000014368EDB0(void* pArg1, Object_14368EDB0_1* pArg2, Object_14368EDB0* pArg3, void** pArg4, int* pArg5)
{
    int nLocal1 = 0;
    Object_14368EDB0* pLocal2 = pArg3;
    int nLocal3 = 0;
    int nLocal4 = 0;
    *pArg4 = nullptr;
    *pArg5 = -1;
    if (pLocal2->c00 == 58)
    {
        nLocal3 = 1;
        ++pLocal2;
    }
    else
    {
        void* pLocal5 = sub_000000014369C950(g_0000000149ADD6A0, pArg2->n3B0 ? g_0000000149ADD21C : g_000000014B07C053, pArg2->pA8, pArg2->n3B0 ? g_0000000149ADD1EC : g_000000014B07C052);
        if (!pLocal5)
            return 27;
        unsigned long long nLocal6 = strlen((const char*)pLocal5);
        nLocal3 = sub_000000014369FBC0(pLocal2, pLocal5, (void*)nLocal6);
        gpfn_00000001418A86E8(pLocal5);
        pLocal2 = (Object_14368EDB0*)((long long)pLocal2 + nLocal6);
        nLocal3 = nLocal3 != 0 && pLocal2->c00 == 58 ? 1 : 0;
        ++pLocal2;
    }
    if (nLocal3 != 0)
    {
        if (pLocal2->c00 == 58)
        {
            nLocal4 = 1;
            ++pLocal2;
        }
        else
        {
            Object_14368EDB0_2* pLocal7 = (Object_14368EDB0_2*)strchr((const char*)pLocal2, 58);
            if (pLocal7)
            {
                Object_14368EDB0_2* pLocal8 = nullptr;
                int nLocal9 = sub_0000000143AAF760(pLocal2, &pLocal8, 10);
                if (pLocal8 == pLocal7 && nLocal9 == pArg2->n15C)
                {
                    nLocal4 = 1;
                    pLocal2 = (Object_14368EDB0*)(&pLocal7->n01);
                }
            }
        }
    }
    if (nLocal3 != 0 && nLocal4 != 0)
        nLocal1 = sub_000000014368EBE0(pArg1, pLocal2, pArg4, pArg5);
    return nLocal1;
}
