// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2CoordStrc;
struct D2GameStrc;
struct D2ItemsTable;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140BAC910;
struct Object_140BAC910_1;
struct Object_140BAC910_2;
struct ROOM;
struct UNIT;
struct Object_140BAC910_2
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
struct Object_140BAC910_1
{
    char _unk0x00[0x1C0];
};
struct Object_140BAC910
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
    char _unk0x01[0x27];
    Object_140BAC910* p28;                  // 0x28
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
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BBA010(UNIT*);   // 0x0000000140BBA010
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* sub_0000000140C05F20(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BAC910
int sub_0000000140BAC910(D2GameStrc* pArg1, Object_1409F7650* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 1)
    {
        D2ItemsTable* ptTableDesc = (D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->nDataSet);
#line 1681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT(ptTableDesc);
        long long nLocal2 = ptTableDesc->p28 - (Object_140BAC910*)sub_00000001409994E0(&ptTableDesc->n00);
        Object_140BAC910_1* pLocal3 = (Object_140BAC910_1*)sub_00000001409994E0(&ptTableDesc->n00);
        unsigned long long nLocal4 = ((long long)(&pLocal3[(long long)sub_00000001409A1B90(ptTableDesc)]) - (long long)ptTableDesc->p28) / 448;
        for (unsigned long long nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            Object_140BAC910* pLocal6;
            if (pLocal6 = &ptTableDesc->p28[nLocal5])
            {
                void* pLocal7;
                UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal7));
                D2CoordStrc tLocal8;
                UNIT* pLocal9 = sub_0000000140C05420(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal7), &tLocal8, 1);
                if (pLocal9)
                {
                    Object_140BAC910_2 tLocal10;
                    memset(&tLocal10, 0, 200);
                    tLocal10.p00 = pArg2;
                    tLocal10.p10 = pArg1;
                    tLocal10.n3A = pArg1->n128;
                    tLocal10.n20 = sub_00000001403D26B0((void*)(nLocal5 + nLocal2));
                    tLocal10.n24 = 3;
                    tLocal10.n28 = tLocal8.nX;
                    tLocal10.n2C = tLocal8.nY;
                    tLocal10.p30 = pLocal9;
                    tLocal10.n38 = 1;
                    tLocal10.n40 = 0;
                    tLocal10.n18 = g_00000001499C1FD4;
                    UNIT* pLocal11 = (UNIT*)sub_0000000140C05F20(pArg1, &tLocal10, 0);
                    if (pLocal11)
                    {
                        sub_0000000140BBA010(pLocal11);
                        if (!g_00000001499C1FD0)
                            UNITS_SetFlag(pLocal11, 0x8000, 1);
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
