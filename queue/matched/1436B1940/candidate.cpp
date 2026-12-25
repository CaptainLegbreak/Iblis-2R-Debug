// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436B1940)(void*);
struct Object_1436B1940;
struct Object_1436B1940_1;
struct Object_1436B1940_2;
struct Object_1436B1940_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1436B1940_1
{
    char _unk0x00[0x18];
    Object_1436B1940* p18;                  // 0x18
    char _unk0x20[0x180];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x958];
    void* pB00;                             // 0xB00
    char _unk0xB08[0x310];
    unsigned char nE18;                     // 0xE18
    char _unk0xE19[0xF];
    unsigned char nE28;                     // 0xE28
    char _unk0xE29[0x44C];
    unsigned char n1275;                    // 0x1275
    char _unk0x1276[0x32];
    unsigned char n12A8;                    // 0x12A8
    char _unk0x12A9[0x3];
    unsigned char n12AC;                    // 0x12AC
};
struct Object_1436B1940
{
    char _unk0x00[0x5A8];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x3];
    unsigned char n5AC;                     // 0x5AC
};

extern Fn_1436B1940 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADF5F4[];   // 0x0000000149ADF5F4
extern char g_0000000149ADF634[];   // 0x0000000149ADF634
extern char g_0000000149ADF65C[];   // 0x0000000149ADF65C
extern char g_0000000149ADF6C4[];   // 0x0000000149ADF6C4
extern char g_0000000149ADF6CC[];   // 0x0000000149ADF6CC
extern char g_0000000149ADF6D8[];   // 0x0000000149ADF6D8
extern char g_0000000149ADF6F0[];   // 0x0000000149ADF6F0
extern char g_0000000149ADF6FC[];   // 0x0000000149ADF6FC
extern char g_0000000149ADF704[];   // 0x0000000149ADF704
extern char g_0000000149ADF70C[];   // 0x0000000149ADF70C
extern char g_0000000149ADF718[];   // 0x0000000149ADF718
extern char g_0000000149ADF740[];   // 0x0000000149ADF740
extern char g_0000000149ADF768[];   // 0x0000000149ADF768
extern char g_0000000149ADF790[];   // 0x0000000149ADF790
extern char g_0000000149ADF7B8[];   // 0x0000000149ADF7B8
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_0000000143699E20(void*, unsigned char, void*);   // 0x0000000143699E20
int sub_000000014369FA60(void*, void*, void*);   // 0x000000014369FA60
int sub_00000001436D27A0(void*, void*, unsigned char, void*);   // 0x00000001436D27A0
int sub_00000001436D30C0(void*, unsigned char, void*);   // 0x00000001436D30C0
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
bool sub_00000001436D41A0();   // 0x00000001436D41A0
bool sub_00000001436DC460();   // 0x00000001436DC460
bool sub_00000001436DCFB0();   // 0x00000001436DCFB0

// 0x00000001436B1940
int sub_00000001436B1940(Object_1436B1940_1* pArg1, unsigned char nArg2, char* pArg3)
{
    Object_1436B1940* pLocal1 = pArg1->p18;
    int* pLocal2 = (int*)(nArg2 ? &pLocal1->n5AC : &pLocal1->n5A8);
    int* pLocal3;
    Object_1436B1940_2* pLocal4;
    if (nArg2)
    {
        pLocal3 = (int*)(&pArg1->n12A8);
        pLocal4 = (Object_1436B1940_2*)(&pArg1->nE28);
    }
    else
    {
        pLocal3 = (int*)(&pArg1->n12AC);
        pLocal4 = (Object_1436B1940_2*)(&pArg1->nE18);
    }
    while (*pArg3)
    {
        if (sub_000000014369FA60(g_0000000149ADF6F0, pArg3, (void*)strlen(g_0000000149ADF6D8)))
        {
            if (pLocal4->n08 & 4 || sub_00000001436DCFB0())
            {
                *pLocal3 |= 4;
                pLocal4->n08 |= 4;
                if (pLocal4->n04 == 4)
                {
                    int nLocal5;
                    if ((nLocal5 = sub_00000001436D27A0(pArg1, pLocal1, nArg2, pArg3)) == 0)
                    {
                        do
                        {
                        } while (0);
                        pArg1->p1A0 = g_0000000149ADA088(pArg1->pB00);
                        if (!pArg1->p1A0)
                            return 27;
                        pArg1->n1275 = 0;
                        *pLocal2 = 1;
                    }
                    else
                        pArg1->n1275 = 1;
                }
            }
        }
        else if (sub_000000014369FA60(g_0000000149ADF704, pArg3, (void*)strlen(g_0000000149ADF6FC)))
        {
            if (pLocal4->n08 & 8 || pLocal4->n08 & 0x20 || sub_00000001436DC460())
            {
                *pLocal3 |= 8;
                pLocal4->n08 |= 8;
                if (pLocal4->n04 == 8 || pLocal4->n04 == 32)
                {
                    int nLocal6;
                    if ((nLocal6 = sub_00000001436D30C0(pArg1, nArg2, pArg3)) == 0)
                        pArg1->n1275 = 0;
                    else
                    {
                        sub_0000000143694A40(pArg1, g_0000000149ADF718);
                        pArg1->n1275 = 1;
                    }
                }
            }
        }
        else if (sub_000000014369FA60(g_0000000149ADF634, pArg3, (void*)strlen(g_0000000149ADF5F4)))
        {
            if (pLocal4->n08 & 2)
                sub_0000000143694A40(pArg1, g_0000000149ADF740);
            else if (sub_00000001436D41A0())
            {
                *pLocal3 |= 2;
                pLocal4->n08 |= 2;
                int nLocal7 = sub_0000000143699E20(pArg1, nArg2, pArg3);
                if (nLocal7 != 0)
                {
                    sub_0000000143694A40(pArg1, g_0000000149ADF768);
                    pArg1->n1275 = 1;
                }
            }
        }
        else if (sub_000000014369FA60(g_0000000149ADF70C, pArg3, (void*)strlen(g_0000000149ADF6C4)))
        {
            *pLocal3 |= 1;
            pLocal4->n08 |= 1;
            if (pLocal4->n04 == 1)
            {
                pLocal4->n08 = 0;
                sub_0000000143694A40(pArg1, g_0000000149ADF790);
                pArg1->n1275 = 1;
            }
        }
        else if (sub_000000014369FA60(g_0000000149ADF6CC, pArg3, (void*)strlen(g_0000000149ADF65C)))
        {
            *pLocal3 |= 64;
            pLocal4->n08 |= 64;
            if (pLocal4->n04 == 64)
            {
                pLocal4->n08 = 0;
                sub_0000000143694A40(pArg1, g_0000000149ADF7B8);
                pArg1->n1275 = 1;
            }
        }
        while (*pArg3 && *pArg3 != 44)
        {
            ++pArg3;
        }
        if (*pArg3 == 44)
            ++pArg3;
        while (*pArg3 && sub_00000001436D3E90((unsigned char)*pArg3))
        {
            ++pArg3;
        }
    }
    return 0;
}
