// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418BE1B0;
struct Object_1418BE1B0_1;
struct Object_1418BE1B0_2;
struct Object_1418BE1B0_3;
struct Object_1418BE1B0_4;
struct Object_1418BE1B0_4
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_1418BE1B0_3
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418BE1B0_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418BE1B0_1
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};
struct Object_1418BE1B0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void sub_0000000141838B90(void*, void*);   // 0x0000000141838B90
void sub_0000000141877650(void*, int);   // 0x0000000141877650

// 0x00000001418BE1B0
void sub_00000001418BE1B0(Object_1418BE1B0* pArg1, Object_1418BE1B0_1* pArg2, int nArg3)
{
    if (nArg3 == -1)
        return;
    int nLocal1 = -1;
    int nLocal2 = pArg1->n24;
    unsigned char found = 0;
    while (nLocal2 != -1)
    {
        void* pLocal3 = &pArg2->n628;
        int nLocal4 = ((Object_1418BE1B0_2*)sub_00000001418250F0(pLocal3, nLocal2))->n3C;
        if (nLocal2 == nArg3)
        {
            if (nLocal1 == -1)
                pArg1->n24 = nLocal4;
            else
            {
                void* pLocal5 = &pArg2->n628;
                ((Object_1418BE1B0_3*)sub_00000001418250F0(pLocal5, nLocal1))->n3C = nLocal4;
            }
            found = 1;
            break;
        }
        nLocal1 = nLocal2;
        nLocal2 = nLocal4;
    }
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
    D2_ASSERT(found);
    if (0)
        sub_0000000140BBFFF0(&found);
    void* pLocal6 = &pArg2->n628;
    Object_1418BE1B0_4* pLocal7 = (Object_1418BE1B0_4*)sub_00000001418250F0(pLocal6, nArg3);
    sub_0000000141838B90(pLocal7, pArg2);
    pLocal7->n38 = -1;
    pLocal7->n3C = -1;
    void* pLocal8 = &pArg2->n628;
    sub_0000000141877650(pLocal8, nArg3);
}
