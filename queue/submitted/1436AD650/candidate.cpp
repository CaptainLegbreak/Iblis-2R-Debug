// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1436AD650)(void*);
typedef void* (*Fn_1436AD650_1)(void*);
struct Object_1436A4010_1;
struct Object_1436AD650;
struct Object_1436AD650_1;
struct Object_1436AD650_2;
struct Object_1436AD650_2
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_1436AD650_1
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1436AD650
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0xAC];
    int n15C;                               // 0x15C
    char _unk0x160[0x250];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x3F];
    Object_1436AD650_2* p3F0;               // 0x3F0
};
struct Object_1436A4010_1
{
    char _unk0x00[0xD20];
    void* pD20;                             // 0xD20
    int nD28;                               // 0xD28
    char _unk0xD2C[0x524];
    void* p1250;                            // 0x1250
    Object_1436AD650_1* p1258;              // 0x1258
    char _unk0x1260[0x11];
    unsigned char n1271;                    // 0x1271
};

extern Fn_1436AD650 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436AD650_1 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADF664[];   // 0x0000000149ADF664
extern char g_0000000149ADF67C[];   // 0x0000000149ADF67C
extern char g_0000000149ADF6D4[];   // 0x0000000149ADF6D4
extern char g_0000000149ADF6EC[];   // 0x0000000149ADF6EC
extern char g_0000000149ADFA3C[];   // 0x0000000149ADFA3C
extern char g_0000000149ADFA5C[];   // 0x0000000149ADFA5C
extern char g_0000000149ADFA70[];   // 0x0000000149ADFA70
extern char g_0000000149ADFA80[];   // 0x0000000149ADFA80
extern char g_0000000149ADFA90[];   // 0x0000000149ADFA90
extern char g_000000014B07C0A7[];   // 0x000000014B07C0A7
extern char g_000000014B07C0A8[];   // 0x000000014B07C0A8
extern char g_000000014B07C0A9[];   // 0x000000014B07C0A9
extern char g_000000014B07C0AA[];   // 0x000000014B07C0AA
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
void* sub_00000001436A4010(Object_1436A4010_1*, void*);   // 0x00000001436A4010
void* sub_00000001436AC4A0(void*);   // 0x00000001436AC4A0

// 0x00000001436AD650
int sub_00000001436AD650(Object_1436A4010_1* pArg1, Object_1436AD650* pArg2)
{
    if (!pArg1->n1271)
    {
        gpfn_00000001418A86E8(pArg1->pD20);
        pArg1->pD20 = g_0000000149ADA088(pArg2->pA8);
        if (!pArg1->pD20)
            return 27;
        pArg1->nD28 = pArg2->n15C;
    }
    do
    {
        gpfn_00000001418A86E8(pArg1->p1250);
        pArg1->p1250 = nullptr;
    } while (0);
    unsigned char* pLocal1 = (unsigned char*)sub_00000001436A4010(pArg1, g_0000000149ADFA5C);
    if (pLocal1 && (!pArg1->n1271 || sub_000000014369FAA0(pArg1->pD20, pArg2->pA8)))
    {
        Object_1436AD650_1* pLocal2 = (Object_1436AD650_1*)sub_00000001436AC4A0(pLocal1);
        if (!pLocal2)
            return 27;
        if (!pLocal2->c00)
            gpfn_00000001418A86E8(pLocal2);
        else
        {
            if (pLocal2->c00 == 91)
            {
                memcpy(pLocal2, (const void*)(&pLocal2->n01), (unsigned long long)((char*)strlen((const char*)pLocal2) - 1));
                char* pLocal3 = (char*)strchr((const char*)pLocal2, 93);
                if (pLocal3)
                    *pLocal3 = 0;
            }
            else
            {
                int nLocal4 = 0;
                char* pLocal5 = (char*)strchr((const char*)((long long)pLocal2 + (long long)nLocal4), 58);
                if (pLocal5)
                    *pLocal5 = 0;
            }
            do
            {
                gpfn_00000001418A86E8(pArg1->p1258);
                pArg1->p1258 = nullptr;
            } while (0);
            pArg1->p1258 = pLocal2;
        }
        if (strcmp(g_0000000149ADFA3C, (const char*)pLocal1))
        {
            pArg1->p1250 = sub_000000014369C950(g_0000000149ADFA70, &pLocal1[5]);
            if (!pArg1->p1250)
                return 27;
        }
        else
            pArg1->p1250 = nullptr;
    }
    else
    {
        void* pLocal6 = pArg2->pA8;
        if (pArg2->p3F0->n7C & 2 && pArg2->n15C == 443 || pArg2->p3F0->n7C & 1 && pArg2->n15C == 80)
            pArg1->p1250 = sub_000000014369C950(g_0000000149ADFA80, pArg2->n3B0 ? g_0000000149ADF67C : g_000000014B07C0A8, pLocal6, pArg2->n3B0 ? g_0000000149ADF664 : g_000000014B07C0A7);
        else
            pArg1->p1250 = sub_000000014369C950(g_0000000149ADFA90, pArg2->n3B0 ? g_0000000149ADF6EC : g_000000014B07C0AA, pLocal6, pArg2->n3B0 ? g_0000000149ADF6D4 : g_000000014B07C0A9, pArg2->n15C);
        if (!pArg1->p1250)
            return 27;
    }
    return 0;
}
