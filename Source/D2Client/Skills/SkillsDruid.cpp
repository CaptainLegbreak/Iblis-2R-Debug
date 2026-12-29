// Source/D2Client/Skills/SkillsDruid.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Records.h"
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Client/SkillsPrivate.h"


struct DrlgRoom;
struct Level;
struct Room;
struct Unit;


struct DrlgRoom{char gap[0x90];Level*level;};
struct Level{char gap[0x1F8];int id;};
struct Room{char gap[0x18];DrlgRoom*drlg;};
struct Unit
{
    char _unk0x00[0x1BD];
    unsigned char version;                  // 0x1BD
};

extern int g_0000000145CA3E08[];   // 0x0000000145CA3E08
extern int g_0000000145CA3E30[];   // 0x0000000145CA3E30


static int sub_000000014089CE10(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);
static void sub_000000014089D040(UNIT* pArg1, D2SkillsTxt* pArg2, int nArg3, int nArg4);


// 0x000000014089C250
int sub_000000014089C250(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsDruid.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    return sub_000000014089CE10(pArg1, nLocal2, nMissile, nArg2, nArg3, 512, 1, 0);
}

// 0x000000014089C3A0
int sub_000000014089C3A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsDruid.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    return sub_000000014089CE10(pArg1, nLocal2, nMissile, nArg2, nArg3, 256, 0, 1);
}

// 0x000000014089C4F0
int sub_000000014089C4F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsDruid.cpp"
    BC_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    int nLocal2 = sub_0000000140AE7590(ver, pArg1, (unsigned int)(((int*)&pLocal1->calc)[0]), nArg2, nArg3);
    if (nLocal2 <= 0)
        return 0;
    return sub_000000014089CE10(pArg1, nLocal2, nMissile, nArg2, nArg3, 512, 0, 1);
}

// 0x000000014089C640
int sub_000000014089C640(Unit*u,int id,int level){auto v=UnitGetGameVersion((const UNIT*)u);auto row=((D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(v,id));if(!row)return 0;auto room=((Room*)UnitGetRoom((UNIT*)u));int town=!room||DungeonTestRoomTown(room);if(row->prgsound>0){auto handle=((void*)sub_00000001404AFE40(reinterpret_cast<UNIT*>(u), row->prgsound));if(town){if(handle)sub_0000000140601B50(handle, reinterpret_cast<UNIT*>(u), 1);}else if(!handle)((void(*)(int, void*, void*, void*, bool))SOUNDINST_PlaySound)(row->prgsound,u,nullptr,nullptr,false);}if(town)return 0;int passes=sub_0000000140AE7590(v,reinterpret_cast<UNIT*>(u),(unsigned int)(row->cltcalc[0]),id,level);for(int i=0;i<passes;++i){sub_000000014089D040((UNIT*)u,row,id,level);sub_000000014089D040((UNIT*)u,row,id,level);sub_000000014089D040((UNIT*)u,row,id,level);}return 1;}

// 0x000000014089C810
int sub_000000014089C810(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->aurarangecalc), nArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->cltcalc)[0]), nArg2, nArg3);
    if (nLocal4 <= 0)
        return 0;
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->cltcalc)[1]), nArg2, nArg3);
    if (nLocal5 <= 0)
        return 0;
    int nLocal6 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->cltcalc)[2]), nArg2, nArg3);
    if (nLocal6 <= 0)
        return 0;
    int nLocal7 = nLocal5 * nLocal4;
    int nLocal8 = nLocal6 * nLocal4;
    int nLocal9;
    int nLocal10;
    if (!sub_0000000140704960(pArg1, &nLocal10, &nLocal9))
        return 0;
    D2MissileStrc tLocal11;
    memset(&tLocal11, 0, sizeof(D2MissileStrc));
    tLocal11.nFlags = 1;
    tLocal11.p08 = pArg1;
    tLocal11.n24 = nLocal10;
    tLocal11.n28 = nLocal9;
    tLocal11.n3C = nArg2;
    tLocal11.n40 = nArg3;
    if (((short*)&pLocal2->cltmissilea)[0] >= 0)
    {
        tLocal11.eClass = ((short*)&pLocal2->cltmissilea)[0];
        void* pLocal12 = sub_000000014061AB90(&tLocal11, 0);
        if (pLocal12)
        {
            GFXUTIL_SetMotionVectorA(pLocal12, nLocal8, 0, nLocal7);
            GFXUTIL_SetMotionVectorB((UNIT*)pLocal12, -nLocal6, 0, -nLocal5, 1);
        }
    }
    if (((short*)&pLocal2->cltmissilea)[1] >= 0)
    {
        tLocal11.eClass = ((short*)&pLocal2->cltmissilea)[1];
        void* pLocal13 = sub_000000014061AB90(&tLocal11, 0);
        if (pLocal13)
        {
            GFXUTIL_SetMotionVectorA(pLocal13, nLocal8, 0, nLocal7);
            GFXUTIL_SetMotionVectorB((UNIT*)pLocal13, -nLocal6, 0, -nLocal5, 1);
        }
    }
    return 1;
}

// 0x000000014089CB80
int sub_000000014089CB80(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 <= 0)
        return 0;
    if (!sub_0000000140707AF0(pArg1, nLocal3))
        return 0;
    return 1;
}

// 0x000000014089CC10
int sub_000000014089CC10(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 1;
    tLocal5.p08 = pArg1;
    tLocal5.n24 = nLocal4;
    tLocal5.n28 = nLocal3;
    tLocal5.n3C = nArg2;
    tLocal5.n40 = nArg3;
    if (((short*)&pLocal2->cltmissilea)[1] >= 0 && ((short*)&pLocal2->cltmissilea)[1] < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.eClass = ((short*)&pLocal2->cltmissilea)[1];
        sub_000000014061AB90(&tLocal5, 0);
    }
    if (((short*)&pLocal2->cltmissilea)[0] >= 0 && ((short*)&pLocal2->cltmissilea)[0] < DataTablesGetNumMissileStats(nLocal1))
    {
        tLocal5.eClass = ((short*)&pLocal2->cltmissilea)[0];
        void* pLocal6 = sub_000000014061AB90(&tLocal5, 0);
        if (pLocal6)
            sub_0000000140AF1C20(pLocal6, ((unsigned int(*)(UNIT*))UnitGetDwGameVersion)(pArg1));
    }
    return 1;
}

// 0x000000014089CE10
static int sub_000000014089CE10(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal1))
        return 0;
    if (nArg7 != 0)
    {
        --nArg2;
        UNIT* pLocal3 = (UNIT*)sub_0000000140704FD0(pArg1, nArg3, nArg4, nArg5, GetUnitCastId(pArg1));
        if (pLocal3)
        {
            if (nArg8 != 0)
                sub_00000001409E9CF0(UnitGetPath(pLocal3), 0);
            sub_00000001409F9A70(pLocal3, nArg6);
        }
    }
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 33;
    tLocal4.p08 = pArg1;
    tLocal4.n24 = UnitGetGameX(pArg1);
    tLocal4.n28 = UnitGetGameY(pArg1);
    tLocal4.nDX = nLocal2;
    tLocal4.nDY = nLocal1;
    tLocal4.n3C = nArg4;
    tLocal4.n40 = nArg5;
    tLocal4.eClass = nArg3;
    tLocal4.n70 = 1;
    if (nArg8 != 0)
        tLocal4.nFlags |= 0x2000;
    for (int nLocal5 = 0; nLocal5 < nArg2; ++nLocal5)
    {
        tLocal4.n74 = nLocal5;
        UNIT* pLocal6 = (UNIT*)sub_000000014061AB90(&tLocal4, 0);
        if (!pLocal6)
            continue;
        if (nArg8 != 0)
            sub_00000001409E9CF0(UnitGetPath(pLocal6), 0);
        sub_00000001409F9A70(pLocal6, nArg6);
    }
    return 1;
}

// 0x000000014089D040
static void sub_000000014089D040(UNIT* pArg1, D2SkillsTxt* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 8);
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = g_0000000145CA3E08[nLocal1];
    int nLocal5 = g_0000000145CA3E30[nLocal1];
    int nLocal6 = nLocal2 + nLocal4;
    int nLocal7 = nLocal3 + nLocal5;
    int nLocal8 = ((short*)&pArg2->cltmissilea)[0];
    if (nLocal8 < 0)
        return;
    if (((short*)&pArg2->cltmissilea)[1] >= 0)
    {
        if (((short*)&pArg2->cltmissilea)[2] >= 0)
        {
            switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 3))
            {
            case 0:
                nLocal8 = ((short*)&pArg2->cltmissilea)[1];
                break;
            case 1:
                nLocal8 = ((short*)&pArg2->cltmissilea)[2];
            }
        }
        else
        {
            switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
            {
            case 0:
                nLocal8 = ((short*)&pArg2->cltmissilea)[1];
            }
        }
    }
    D2MissileStrc tLocal9;
    memset(&tLocal9, 0, sizeof(D2MissileStrc));
    tLocal9.nFlags = 3;
    tLocal9.p08 = pArg1;
    tLocal9.eClass = nLocal8;
    tLocal9.n24 = nLocal6;
    tLocal9.n28 = nLocal7;
    tLocal9.n40 = nArg4;
    tLocal9.nDX = nLocal5;
    tLocal9.nDY = -nLocal4;
    void* pLocal10 = sub_000000014061AB90(&tLocal9, 0);
    if (!pLocal10)
        return;
    int nLocal11 = ((int*)&pArg2->cltcalc)[1];
    unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal13 = sub_0000000140AE7590(nLocal12, pArg1, (unsigned int)nLocal11, nArg3, nArg4);
    int nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), nLocal13);
    GFXUTIL_SetMotionVectorA(pLocal10, 0, 0, nLocal14);
    sub_0000000140AF1AA0(pLocal10, UnitGetGameX(pArg1));
    sub_0000000140AF2220(pLocal10, UnitGetGameY(pArg1));
}

