// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct Object_1441BE790 Object_1441BE790;
typedef struct Object_1441BE790_1 Object_1441BE790_1;
typedef struct Object_1441BE790_2 Object_1441BE790_2;
struct Object_1441BE790_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_1441BE790* p20;                  // 0x20
};
struct Object_1441BE790_1
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x3FC];
    int an404[1];                           // 0x404
    char _unk0x408[0x3C];
    int an444[1];                           // 0x444
    char _unk0x448[0x3C];
    int n484;                               // 0x484
    int an488[1];                           // 0x488
    char _unk0x48C[0x3FC];
    int an888[1];                           // 0x888
};
struct Object_1441BE790
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
int sub_00000001441B2510(void*, int);   // 0x00000001441B2510
void sub_00000001441BE6F0(void*, void*);   // 0x00000001441BE6F0
int sub_00000001441BE740(int);   // 0x00000001441BE740

// 0x00000001441BE790
void* sub_00000001441BE790(void* pArg1, Object_1441BE790_2* pArg2, void* pArg3)
{
    Object_1441BE790* pLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    Object_1441BE790_1* pLocal8 = (Object_1441BE790_1*)sub_00000001441534C0(pArg1, 1, 0xC88);
    pLocal1 = pArg2->p20;
    if (!pLocal8)
        goto Label45;
    memset(pLocal8, 0, 0xC88);
    nLocal6 = sub_00000001441B2510(pArg3, 1);
    if (nLocal6 < 0)
        goto Label45;
    if (nLocal6 != 0)
    {
        pLocal8->n00 = sub_00000001441B2510(pArg3, 4) + 1;
        if (pLocal8->n00 <= 0)
            goto Label45;
    }
    else
        pLocal8->n00 = 1;
    nLocal6 = sub_00000001441B2510(pArg3, 1);
    if (nLocal6 < 0)
        goto Label45;
    if (nLocal6 != 0)
    {
        pLocal8->n484 = sub_00000001441B2510(pArg3, 8) + 1;
        if (pLocal8->n484 <= 0)
            goto Label45;
        nLocal7 = 0;
        for (; nLocal7 < pLocal8->n484; ++nLocal7)
        {
            nLocal3 = sub_00000001441B2510(pArg3, sub_00000001441BE740(pArg2->n04));
            pLocal8->an488[nLocal7] = nLocal3;
            nLocal5 = nLocal3;
            nLocal2 = sub_00000001441B2510(pArg3, sub_00000001441BE740(pArg2->n04));
            pLocal8->an888[nLocal7] = nLocal2;
            nLocal4 = nLocal2;
            if (nLocal5 < 0 || nLocal4 < 0 || nLocal5 == nLocal4 || nLocal5 >= pArg2->n04 || nLocal4 >= pArg2->n04)
                goto Label45;
        }
    }
    if (sub_00000001441B2510(pArg3, 2))
        goto Label45;
    if (pLocal8->n00 > 1)
    {
        nLocal7 = 0;
        for (; nLocal7 < pArg2->n04; ++nLocal7)
        {
            pLocal8->an04[nLocal7] = sub_00000001441B2510(pArg3, 4);
            if (pLocal8->an04[nLocal7] >= pLocal8->n00 || pLocal8->an04[nLocal7] < 0)
                goto Label45;
        }
    }
    nLocal7 = 0;
    for (; nLocal7 < pLocal8->n00; ++nLocal7)
    {
        sub_00000001441B2510(pArg3, 8);
        pLocal8->an404[nLocal7] = sub_00000001441B2510(pArg3, 8);
        if (pLocal8->an404[nLocal7] >= pLocal1->n10 || pLocal8->an404[nLocal7] < 0)
            goto Label45;
        pLocal8->an444[nLocal7] = sub_00000001441B2510(pArg3, 8);
        if (pLocal8->an444[nLocal7] >= pLocal1->n14 || pLocal8->an444[nLocal7] < 0)
            goto Label45;
    }
    return pLocal8;
Label45:
    sub_00000001441BE6F0(pArg1, pLocal8);
    return 0;
}
