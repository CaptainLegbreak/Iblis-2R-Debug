// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2CoordStrc;
struct D2GameStrc;
struct D2ItemsTable;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140BACC20;
struct Object_140BACC20_1;
struct ROOM;
struct UNIT;
struct Object_140BACC20_1
{
    Object_1409F7650* p00;                  // 0x00
    char _unk0x08[0x8];
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct Object_140BACC20
{
    char _unk0x00[0x1C0];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ItemsTable
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_140BACC20* p18;                  // 0x18
    Object_140BACC20* p20;                  // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x21];
    short n128;                             // 0x128
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BBA010(UNIT*);   // 0x0000000140BBA010
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* sub_0000000140C05F20(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BACC20
int sub_0000000140BACC20(D2GameStrc* pArg1, Object_1409F7650* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 1)
    {
        D2ItemsTable* ptTableDesc = (D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->nDataSet);
#line 1753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT(ptTableDesc);
        long long nLocal2 = ptTableDesc->p18 - (Object_140BACC20*)sub_00000001409994E0(&ptTableDesc->n00);
        unsigned long long nLocal3 = ptTableDesc->p20 - ptTableDesc->p18;
        for (unsigned long long nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
        {
            Object_140BACC20* pLocal5;
            if (pLocal5 = &ptTableDesc->p18[nLocal4])
            {
                void* pLocal6;
                UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal6));
                D2CoordStrc tLocal7;
                UNIT* pLocal8 = sub_0000000140C05420(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal6), &tLocal7, 1);
                if (pLocal8)
                {
                    Object_140BACC20_1 tLocal9;
                    memset(&tLocal9, 0, 200);
                    tLocal9.p00 = pArg2;
                    tLocal9.p10 = pArg1;
                    tLocal9.n3A = pArg1->n128;
                    tLocal9.n20 = sub_00000001403D26B0((void*)(nLocal4 + nLocal2));
                    tLocal9.n24 = 3;
                    tLocal9.n28 = tLocal7.nX;
                    tLocal9.n2C = tLocal7.nY;
                    tLocal9.p30 = pLocal8;
                    tLocal9.n38 = 1;
                    tLocal9.n40 = 0;
                    tLocal9.n18 = g_00000001499C1FD4;
                    UNIT* pLocal10 = (UNIT*)sub_0000000140C05F20(pArg1, &tLocal9, 0);
                    if (!pLocal10)
                    {
                    }
                    else
                    {
                        sub_0000000140BBA010(pLocal10);
                        if (!g_00000001499C1FD0)
                            UNITS_SetFlag(pLocal10, 0x8000, 1);
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
