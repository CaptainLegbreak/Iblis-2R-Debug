// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct ROOM;
struct UNIT;
struct Object_1407305F0_1;
struct Object_1407305F0_2;
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    unsigned int dwAuraRangeCalc;       // 0x84
};
struct Object_1407305F0_1
{
    int n00;                            // 0x00
};
struct Object_1407305F0_2
{
    int n00;                            // 0x00
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int sub_00000001409D8330(int, int, int, int, void*, int);   // 0x00000001409D8330
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140A35960(void*, unsigned short, unsigned short, unsigned short*, unsigned short*, int, int);   // 0x0000000140A35960
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// one object in the frame
struct Group_1407305F0_9
{
    int nLocal9;
    int nLocal10;
};

// 0x00000001407305F0
int SKILLS_AdjustTargetPosition(void* pArg1, int nArg2, int nArg3, Object_1407305F0_1* pArg4, Object_1407305F0_2* pArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = UnitGetGameX((UNIT*)pArg1);
    int nLocal4 = UnitGetGameY((UNIT*)pArg1);
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    int nLocal6 = sub_00000001409A27E0((UNIT*)pArg1, pArg4->n00, pArg5->n00);
    nLocal6 = nLocal6 > 1 ? nLocal6 : 1;
    int nLocal7;
    int nLocal8;
    if (nLocal6 > nLocal5)
    {
        nLocal7 = pArg4->n00 - nLocal3;
        nLocal8 = pArg5->n00 - nLocal4;
        pArg4->n00 = nLocal3 + nLocal7 * nLocal5 / nLocal6;
        pArg5->n00 = nLocal4 + nLocal8 * nLocal5 / nLocal6;
    }
    nLocal7 = pArg5->n00 - nLocal4;
    nLocal7 = (nLocal7 > -2 ? nLocal7 : -2) < 2 ? (nLocal7 > -2 ? nLocal7 : -2) : 2;
    nLocal8 = nLocal3 - pArg4->n00;
    nLocal8 = (nLocal8 > -2 ? nLocal8 : -2) < 2 ? (nLocal8 > -2 ? nLocal8 : -2) : 2;
    Group_1407305F0_9 tGroup9;
    tGroup9.nLocal9 = pArg4->n00;
    tGroup9.nLocal10 = pArg5->n00;
    int nLocal11 = 3;
    while (nLocal11)
    {
        void* pLocal12 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg1), tGroup9.nLocal9, tGroup9.nLocal10);
        pLocal12 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal12, (D2CoordStrc*)(&tGroup9.nLocal9), GetCachedSizeX((UNIT*)pArg1), 0x1C09, 1);
        int nLocal13 = tGroup9.nLocal9;
        int nLocal14 = tGroup9.nLocal10;
        if (pLocal12 && !sub_0000000140A35850(pLocal12, nLocal13, nLocal14, sub_00000001409E9F90((UNIT*)pArg1), 0x1C09) && sub_00000001409D8330(nLocal3, nLocal4, nLocal13, nLocal14, pLocal12, 0x804))
        {
            nLocal6 = sub_00000001409A27E0((UNIT*)pArg1, nLocal13, nLocal14);
            if (nLocal6 <= nLocal5)
            {
                void* pLocal15 = sub_00000001409F41F0((UNIT*)pArg1);
                unsigned short nLocal16 = *(unsigned short*)((char*)&nLocal13 + 0);
                unsigned short nLocal17 = *(unsigned short*)((char*)&nLocal14 + 0);
                int nLocal18 = sub_00000001409E9F90((UNIT*)pArg1);
                void* pLocal19 = sub_00000001409E8D60((D2DynamicPathStrc*)pLocal15);
                if (sub_0000000140A35960(pLocal19, *(unsigned short*)((char*)&nLocal3 + 0), *(unsigned short*)((char*)&nLocal4 + 0), &nLocal16, &nLocal17, nLocal18, 0))
                {
                    pArg4->n00 = nLocal13;
                    pArg5->n00 = nLocal14;
                    return 1;
                }
            }
        }
        --nLocal11;
        if (nLocal11 == 2)
        {
            tGroup9.nLocal9 = pArg4->n00 + nLocal7;
            tGroup9.nLocal10 = pArg5->n00 + nLocal8;
        }
        else
        {
            if (nLocal11 == 1)
            {
                tGroup9.nLocal9 = pArg4->n00 - nLocal7;
                tGroup9.nLocal10 = pArg5->n00 - nLocal8;
            }
        }
    }
    if (!UnitGetType((UNIT*)pArg1))
    {
        UNITSND_PlayPlayerSpeech(pArg1, 20);
    }
    return 0;
}
