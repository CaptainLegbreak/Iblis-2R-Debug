// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C9AB00;
struct Object_140C9F150_1;
struct ROOM;
struct Object_140C9AB00
{
    char _unk0x00[0x12C];
    unsigned int n12C;                      // 0x12C
    char _unk0x130[0x1A4D0];
    int n1A600;                             // 0x1A600
};
struct Object_140C9F150_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    Object_140C9F150_1* p10;                // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};

void* sub_000000014090C190(void*);   // 0x000000014090C190
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void sub_0000000140C9F150(void*, void*, Object_140C9F150_1*);   // 0x0000000140C9F150

// 0x0000000140C9AB00
void sub_0000000140C9AB00(Object_140C9AB00* ptGame, ROOM* pArg2)
{
#line 1468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    Object_140C9F150_1* pLocal1 = (Object_140C9F150_1*)sub_000000014090C190(pArg2);
    Object_140C9F150_1* pLocal2 = nullptr;
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 1;
    int nLocal10 = DUNGEON_GetLevelIdFromRoom(pArg2);
    pLocal2 = pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n20 != 1 && !(pLocal2->n28 & 1))
        {
            if (nLocal10 == 136)
            {
                if (pLocal2->n20 != 2 || pLocal2->n04 != 268 && pLocal2->n04 != 26 && pLocal2->n04 != 269)
                    sub_0000000140C9F150(ptGame, pArg2, pLocal2);
                if (pLocal2->n04 == 26 && DUNGEON_GetLevelIdFromRoom(pArg2) == 136)
                {
                    nLocal3 = pLocal2->n08;
                    nLocal4 = pLocal2->n24;
                    nLocal5 = 1;
                }
            }
            else if (nLocal10 == 133)
            {
                if (pLocal2->n20 == 2 && pLocal2->n04 == 397)
                {
                    nLocal3 = pLocal2->n08;
                    nLocal4 = pLocal2->n24;
                    nLocal6 = 1;
                }
                else
                    sub_0000000140C9F150(ptGame, pArg2, pLocal2);
            }
            else if (nLocal10 == 134)
            {
                if (pLocal2->n20 == 2)
                {
                    if (pLocal2->n04 != 402)
                    {
                        ++ptGame->n1A600;
                        if (ptGame->n1A600 == ptGame->n12C % 3 + 3)
                        {
                            nLocal3 = pLocal2->n08;
                            nLocal4 = pLocal2->n24;
                            nLocal7 = 1;
                        }
                        else
                            sub_0000000140C9F150(ptGame, pArg2, pLocal2);
                    }
                }
                else
                    sub_0000000140C9F150(ptGame, pArg2, pLocal2);
            }
            else if (nLocal10 == 135)
            {
                if (pLocal2->n20 == 2 && pLocal2->n04 == 397)
                {
                    nLocal3 = pLocal2->n08;
                    nLocal4 = pLocal2->n24;
                    nLocal8 = 1;
                }
                else
                    sub_0000000140C9F150(ptGame, pArg2, pLocal2);
            }
            else
                sub_0000000140C9F150(ptGame, pArg2, pLocal2);
        }
        pLocal2 = pLocal2->p10;
    }
    pLocal2 = pLocal1;
    if (nLocal10 != 136)
    {
        while (pLocal2)
        {
            if (pLocal2->n20 == 1 && !(pLocal2->n28 & 1))
                sub_0000000140C9F150(ptGame, pArg2, pLocal2);
            pLocal2 = pLocal2->p10;
        }
    }
    else if (nLocal9 && nLocal5)
    {
        Object_140C9F150_1 tLocal11;
        tLocal11.p18 = nullptr;
        tLocal11.n08 = nLocal3;
        tLocal11.n24 = nLocal4;
        tLocal11.n20 = 1;
        tLocal11.n00 = 1;
        tLocal11.n28 = 0;
        tLocal11.n04 = 704;
        sub_0000000140C9F150(ptGame, pArg2, &tLocal11);
        tLocal11.n04 = 709;
        sub_0000000140C9F150(ptGame, pArg2, &tLocal11);
        tLocal11.n04 = 705;
        sub_0000000140C9F150(ptGame, pArg2, &tLocal11);
    }
    if (nLocal9)
    {
        if (nLocal8)
        {
            Object_140C9F150_1 tLocal12;
            tLocal12.p18 = nullptr;
            tLocal12.n08 = nLocal3;
            tLocal12.n24 = nLocal4;
            tLocal12.n20 = 1;
            tLocal12.n00 = 1;
            tLocal12.n28 = 0;
            tLocal12.n04 = 706;
            sub_0000000140C9F150(ptGame, pArg2, &tLocal12);
        }
        if (nLocal6)
        {
            Object_140C9F150_1 tLocal13;
            tLocal13.p18 = nullptr;
            tLocal13.n08 = nLocal3;
            tLocal13.n24 = nLocal4;
            tLocal13.n20 = 1;
            tLocal13.n00 = 1;
            tLocal13.n28 = 0;
            tLocal13.n04 = 707;
            sub_0000000140C9F150(ptGame, pArg2, &tLocal13);
        }
        if (nLocal7)
        {
            Object_140C9F150_1 tLocal14;
            tLocal14.p18 = nullptr;
            tLocal14.n08 = 0;
            tLocal14.n24 = 0;
            tLocal14.n20 = 1;
            tLocal14.n00 = 1;
            tLocal14.n28 = 0;
            tLocal14.n04 = 708;
            sub_0000000140C9F150(ptGame, pArg2, &tLocal14);
        }
    }
}
