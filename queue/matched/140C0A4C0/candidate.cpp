// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2CoordStrc;
struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* sub_0000000140C07050(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C099D0(void*, void*, void*, void*, int, int);   // 0x0000000140C099D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C0A4C0
void sub_0000000140C0A4C0(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, UNIT** pArg4, int* pArg5, int nArg6)
{
    *pArg5 = 0;
    int nLocal1;
    void* ptItem = DataTablesGetItemStatsByCode(pArg1->gameVersion, 0x20646C67, &nLocal1);
#line 3591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (ptItem)
    {
        ROOM* pLocal2 = UnitGetRoom(pArg2);
        unsigned int nLocal3 = 0;
        unsigned int nLocal4 = nArg3;
        while (nLocal3 < nLocal4 && *pArg5 < nArg6)
        {
            unsigned int nLocal5;
            if (nArg3 > 0x77359400)
                nLocal5 = 0x77359400;
            else
                nLocal5 = nArg3;
            nLocal3 += nLocal5;
            nArg3 -= nLocal5;
            void* pLocal6;
            UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal6));
            D2CoordStrc tLocal7;
            pLocal2 = (ROOM*)sub_0000000140C05420(pArg1, pLocal2, (D2CoordStrc*)(&pLocal6), &tLocal7, 0);
            if (pLocal2)
            {
                UNIT* pLocal8 = (UNIT*)sub_0000000140C07050(pArg2, nLocal1, pArg1, 4, 2, 1, 1, 1, 0, 0, 0);
                if (pLocal8)
                {
                    sub_0000000140BC3370(pLocal8, 14, nLocal5);
                    sub_0000000140C099D0(pArg1, pArg2, pLocal8, pLocal2, tLocal7.nX, tLocal7.nY);
                    pArg4[*pArg5] = pLocal8;
                    ++*pArg5;
                }
            }
            else
                break;
        }
    }
}
