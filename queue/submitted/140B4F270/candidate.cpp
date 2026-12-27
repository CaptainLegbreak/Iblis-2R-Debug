// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B4F270;
struct Object_140B4F270_2;
struct Object_140B4F270_3;
struct Object_140B4F270_4;
struct Object_140B4F270_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140B4F270_4* p30;                // 0x30
};
struct Object_140B4F270_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B4F270_4* p08;                // 0x08
    Object_140B4F270_3* p10;                // 0x10
};
struct Object_140B4F270_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};
struct Object_140B4F270
{
    Object_140B4F270_3* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};

int sub_0000000140A2B8F0(void*, int, int);   // 0x0000000140A2B8F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* begin(void*);   // 0x0000000140B4C780
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void* end(void*);   // 0x0000000140B4C9B0
int sub_0000000140B4F200(void*);   // 0x0000000140B4F200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B4F270
void sub_0000000140B4F270(DRLG_ROOM* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_140B4F270 *)pArg1->ptDrlgTiles)->n20;
    Object_140B4F270_2* pLocal2 = (Object_140B4F270_2*)begin(pLocal1);
    for (Object_140B4F270_2* pLocal3 = (Object_140B4F270_2*)end(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4F270_2* pLocal4 = pLocal2;
        if (sub_0000000140B4F200(pLocal4))
            sub_0000000140B815D0(pArg2, pLocal4->n08, pLocal4->n0C, (void*)1, 0);
    }
    void* pLocal5 = (unsigned char*)&pArg1->ptVisibleRooms;
    DRLG_ROOM** pLocal6 = (DRLG_ROOM**)sub_0000000140B4C740(pLocal5);
    for (DRLG_ROOM** pLocal7 = (DRLG_ROOM**)sub_0000000140B4C960(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        DRLG_ROOM* pLocal8 = *pLocal6;
        if (pLocal8 != pArg1 && ((Object_140B4F270 *)pLocal8->ptDrlgTiles))
        {
            for (Object_140B4F270_3* pLocal9 = ((Object_140B4F270 *)pLocal8->ptDrlgTiles)->p00; pLocal9; pLocal9 = pLocal9->p10)
            {
                if (pLocal9->n00 != 0)
                    continue;
                Object_140B4F270_4* pLocal10 = pLocal9->p08;
                while (pLocal10)
                {
                    if (sub_0000000140B4F200(pLocal10))
                    {
                        int nLocal11 = pLocal8->tCoords.nBackCornerTileX + pLocal10->n08;
                        int nLocal12 = pLocal8->tCoords.nBackCornerTileY + pLocal10->n0C;
                        if (sub_0000000140A2B8F0(&pArg1->tCoords.nBackCornerTileX, nLocal11, nLocal12))
                        {
                            nLocal11 -= pArg1->tCoords.nBackCornerTileX;
                            nLocal12 -= pArg1->tCoords.nBackCornerTileY;
                            sub_0000000140B815D0(pArg2, nLocal11, nLocal12, (void*)1, 0);
                        }
                    }
                    pLocal10 = pLocal10->p30;
                }
            }
        }
    }
}
