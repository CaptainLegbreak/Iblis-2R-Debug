// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140D872D0;
struct Object_140D872D0_1;
struct ROOM;
struct UNIT;
struct Object_140D872D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D872D0_1* p08;                // 0x08
};
struct Object_140D872D0
{
    char _unk0x00[0x8];
    Object_140D872D0_1* p08;                // 0x08
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
int sub_0000000140D86F40(D2GameStrc*, UNIT*);   // 0x0000000140D86F40
void* sub_0000000140D87990(void*, unsigned short);   // 0x0000000140D87990
void sub_0000000140D87B90(void*, int, void*, void*);   // 0x0000000140D87B90

// 0x0000000140D872D0
int sub_0000000140D872D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000140D86F40(pArg1, pArg2);
    int nLocal2;
    int nLocal3;
    if (nLocal1 <= 1)
    {
        nLocal3 = 0;
        nLocal2 = 0;
        sub_0000000140D87B90(pArg2, nArg3, &nLocal3, &nLocal2);
        sub_0000000140BC3240(pArg2, 14, nLocal3);
        return nLocal2;
    }
    unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
    Object_140D872D0* pLocal5 = (Object_140D872D0*)sub_0000000140D87990(pArg1, nLocal4);
    if (!pLocal5)
    {
        nLocal3 = 0;
        nLocal2 = 0;
        sub_0000000140D87B90(pArg2, nArg3, &nLocal3, &nLocal2);
        sub_0000000140BC3240(pArg2, 14, nLocal3);
        return nLocal2;
    }
    int nLocal6 = nArg3 / nLocal1;
    int nLocal7 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg2));
    Object_140D872D0_1* pLocal8 = pLocal5->p08;
    while (pLocal8)
    {
        UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal8->n00);
        if (pLocal9 && pLocal9 != pArg2)
        {
            ROOM* pLocal10 = UnitGetRoom(pLocal9);
            if (pLocal10 && DUNGEON_GetLevelIdFromRoom(pLocal10) == nLocal7 && UnitGetMode((UNIT const*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17)
            {
                nLocal3 = 0;
                nLocal2 = 0;
                sub_0000000140D87B90(pLocal9, nLocal6, &nLocal3, &nLocal2);
                sub_0000000140BC3240(pLocal9, 14, nLocal3);
                nArg3 -= nLocal6;
                nArg3 += nLocal2;
            }
        }
        pLocal8 = pLocal8->p08;
    }
    nLocal3 = 0;
    nLocal2 = 0;
    sub_0000000140D87B90(pArg2, nArg3, &nLocal3, &nLocal2);
    sub_0000000140BC3240(pArg2, 14, nLocal3);
    return nLocal2;
}
