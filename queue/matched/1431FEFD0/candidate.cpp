// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct FT_FaceRec FT_FaceRec;
typedef struct FT_Size_Metrics FT_Size_Metrics;
typedef struct Object_1431FEFD0 Object_1431FEFD0;
typedef struct Object_1431FEFD0_1 Object_1431FEFD0_1;
struct Object_1431FEFD0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1431FEFD0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct FT_FaceRec
{
    char _unk0x00[0x8];
    int face_flags;                         // 0x08
    char _unk0x0C[0x4C];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned short units_per_EM;            // 0x68
    short n6A;                              // 0x6A
    short n6C;                              // 0x6C
    char _unk0x6E[0x2];
    short n70;                              // 0x70
    char _unk0x72[0xE];
    Object_1431FEFD0* size;                 // 0x80
};
struct FT_Size_Metrics
{
    short x_ppem;                           // 0x00
    short y_ppem;                           // 0x02
    int x_scale;                            // 0x04
    int y_scale;                            // 0x08
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit
int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
long FT_DivFix(long, long);   // 0x00000001431FBA80
void sub_0000000143206D50(FT_FaceRec*, FT_Size_Metrics*);   // 0x0000000143206D50

// 0x00000001431FEFD0
void sub_00000001431FEFD0(FT_FaceRec* pArg1, Object_1431FEFD0_1* pArg2)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    FT_Size_Metrics* pLocal6 = (FT_Size_Metrics*)(&pArg1->size->n18);
    if (pArg1->face_flags & 1)
    {
        nLocal4 = 0;
        nLocal5 = 0;
        nLocal2 = 0;
        nLocal3 = 0;
        switch (pArg2->n00)
        {
        case 0:
            nLocal5 = pArg1->units_per_EM;
            nLocal4 = nLocal5;
            goto Label16;
        case 1:
            nLocal5 = pArg1->n6A - pArg1->n6C;
            nLocal4 = nLocal5;
            goto Label16;
        case 2:
            nLocal4 = pArg1->n60 - pArg1->n58;
            nLocal5 = pArg1->n64 - pArg1->n5C;
            goto Label16;
        case 3:
            nLocal4 = pArg1->n70;
            nLocal5 = pArg1->n6A - pArg1->n6C;
            goto Label16;
        case 4:
            pLocal6->x_scale = pArg2->n04;
            pLocal6->y_scale = pArg2->n08;
            if (pLocal6->x_scale == 0)
                pLocal6->x_scale = pLocal6->y_scale;
            else if (pLocal6->y_scale == 0)
                pLocal6->y_scale = pLocal6->x_scale;
            break;
        default:
        Label16:
            if (nLocal4 < 0)
                nLocal4 = -nLocal4;
            if (nLocal5 < 0)
                nLocal5 = -nLocal5;
            nLocal2 = pArg2->n0C != 0 ? (pArg2->n04 * pArg2->n0C + 36) / 72 : pArg2->n04;
            nLocal3 = pArg2->n10 != 0 ? (pArg2->n08 * pArg2->n10 + 36) / 72 : pArg2->n08;
            if (pArg2->n04 != 0)
            {
                pLocal6->x_scale = FT_DivFix(nLocal2, nLocal4);
                if (pArg2->n08 != 0)
                {
                    pLocal6->y_scale = FT_DivFix(nLocal3, nLocal5);
                    if (pArg2->n00 == 3)
                    {
                        if (pLocal6->y_scale > pLocal6->x_scale)
                            pLocal6->y_scale = pLocal6->x_scale;
                        else
                            pLocal6->x_scale = pLocal6->y_scale;
                    }
                }
                else
                {
                    pLocal6->y_scale = pLocal6->x_scale;
                    nLocal3 = sub_00000001431FB910(nLocal2, nLocal5, nLocal4);
                }
                break;
            }
            nLocal1 = FT_DivFix(nLocal3, nLocal5);
            pLocal6->y_scale = nLocal1;
            pLocal6->x_scale = nLocal1;
            nLocal2 = sub_00000001431FB910(nLocal3, nLocal4, nLocal5);
        }
        if (pArg2->n00 != 0)
        {
            nLocal2 = sub_00000001431FBA20(pArg1->units_per_EM, pLocal6->x_scale);
            nLocal3 = sub_00000001431FBA20(pArg1->units_per_EM, pLocal6->y_scale);
        }
        pLocal6->x_ppem = (short)(nLocal2 + 32 >> 6);
        pLocal6->y_ppem = (short)(nLocal3 + 32 >> 6);
        sub_0000000143206D50(pArg1, pLocal6);
        return;
    }
    memset(pLocal6, 0, 28);
    pLocal6->x_scale = 0x10000;
    pLocal6->y_scale = 0x10000;
}
