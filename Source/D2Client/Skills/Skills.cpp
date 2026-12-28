// Source/D2Client/Skills/Skills.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 71 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnRand.h"
#include "D2Client/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2PetTypeTxt;
struct D2SkillsTxt_in05780;
struct D2StatListExStrc;
struct D2UnitStrc;
struct Object_140468C10;
struct Object_14049C1C0;
struct Object_14051F280;
struct Object_14061AB90;
struct Object_14063C170;
struct Object_140703050;
struct Object_1407034E0;
struct Object_140703D90;
struct Object_140704010;
struct Object_140704010_1;
struct Object_1407042E0;
struct Object_140704540;
struct Object_140704750;
struct Object_140704840;
struct Object_140704840_1;
struct Object_140704A20;
struct Object_1407050B0;
struct Object_1407054E0;
struct Object_140705C70;
struct Object_1407065A0;
struct Object_140706980;
struct Object_140706980_1;
struct Object_140706980_2;
struct Object_140707000;
struct Object_140707260;
struct Object_140707320;
struct Object_1407074A0;
struct Object_1407074A0_1;
struct Object_140707E00;
struct Object_1407080E0;
struct Object_1407080E0_1;
struct Object_1407080E0_2;
struct Object_1407086F0;
struct Object_140708800;
struct Object_140708840;
struct Object_140708840_1;
struct Object_140708E30;
struct Object_140708F50;
struct Object_140709080_1;
struct Object_140709F30;
struct Object_140709F30_1;
struct Object_14090BA80;
struct Object_140915950;
struct Object_1409D4600;
struct Object_1409D5AE0;
struct Object_1409E8AC0;
struct Object_1409E8EF0;
struct Object_140A3EC50;
struct Object_140ADBD30;
struct Object_140AF7E30_1;
struct Object_140AF7FD0_1;
struct Room;

enum
{
    MISSILEARRAY_TABLE_LENGTH = 7,
};

typedef void (*Fn_01499778E0)(void*,int,int);
typedef int (*Fn_140703BD0)(void*, int, int);
typedef void (*Fn_1407042E0)(void*, int, int);
typedef int (*Fn_1407066A0)(int, void*, void*, int, int, int, int);
typedef void(*Fn_g_00000001499778E0)(void*,int,int);
struct D2PetTypeTxt
{
    int _unk0x00;
    unsigned char an04[1];                  // 0x04
};
struct D2SkillsTxt_in05780
{
    char _unk0x00[0xA0];
    short nA0;                          // 0xA0
    char _unk0xA2[0xAA];
    unsigned short a14C[5];
    short n156;                         // 0x156
    char _unk0x158[0x6];
    short n15E;                         // 0x15E
    short n160;                         // 0x160
};
struct Object_140703050
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_1407034E0
{
    char _unk0x00[0x24];
    unsigned char a24[282];
    short n13E;                         // 0x13E
    char _unk0x140[0xA];
    short n14A;                         // 0x14A
    char _unk0x14C[0xA];
    short n156;                         // 0x156
    char _unk0x158[0x6];
    short n15E;                         // 0x15E
    short n160;                         // 0x160
    char _unk0x162[0xAA];
    short n20C;                         // 0x20C
    char _unk0x20E[0x26];
    unsigned int n234;                  // 0x234
    unsigned int n238;                  // 0x238
};
struct Object_140703D90
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
};
struct Object_140704010
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
};
struct Object_140704010_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_1407042E0
{
    char _unk0x00[0x34];
    short n34;                              // 0x34
};
struct Object_140704540
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_140704750
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
struct Object_140704840
{
    int n00;                            // 0x00
};
struct Object_140704840_1
{
    int n00;                            // 0x00
};
struct Object_140704A20
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    int n40;                                // 0x40
};
struct Object_1407050B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_1407054E0
{
    char _unk0x00[0x2];
    char c02;                               // 0x02
};
struct Object_140705C70
{
    char _unk0x00[0x24];
    unsigned char a24[80];
    unsigned short a74[22];
    short nA0;                          // 0xA0
    char _unk0xA2[0x9C];
    short n13E;                         // 0x13E
    char _unk0x140[0xC];
    unsigned short a14C[5];
    short n156;                         // 0x156
    char _unk0x158[0x6];
    short n15E;                         // 0x15E
    short n160;                         // 0x160
};
struct Object_1407065A0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_140706980
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x4];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    int n80;                            // 0x80
    unsigned char n84;                  // 0x84
    char _unk0x85[0x1B];
};
struct Object_140706980_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1];
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_140706980_2
{
    long long _unk0x00[2];
};
struct Object_140707000
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
};
struct Object_140707260
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_140707320
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};
struct Object_1407074A0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x3C];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_1407074A0_1
{
    void* p00;                          // 0x00
};
struct Object_140707E00
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_1407080E0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_1407080E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407080E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407086F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140708800
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};
struct Object_140708840
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
};
struct Object_140708840_1
{
    char _unk0x00[0x10];
    Object_140708840* p10;                  // 0x10
};
struct Object_140708E30
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140708F50
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140709080_1
{
    long long _unk0x00[7];
};
struct Object_140709F30
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_140709F30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

extern int g_00000001499778D4;   // 0x00000001499778D4
extern Fn_g_00000001499778E0 g_00000001499778E0[];   // 0x00000001499778E0
// iblis: differs this file reads it as another type
extern int g_00000001499778D8;   // 0x00000001499778D8
extern Fn_140703BD0 g_0000000149977CF0[];   // 0x0000000149977CF0
// iblis: differs this file reads it as another type
extern int g_0000000145C7D998[];   // 0x0000000145C7D998
extern int g_0000000145C7D9B0[];   // 0x0000000145C7D9B0
extern int g_0000000145C7D9C8[];   // 0x0000000145C7D9C8
extern int g_0000000145C7D9F0[];   // 0x0000000145C7D9F0
extern int g_0000000145C7DA18[];   // 0x0000000145C7DA18
extern int g_0000000145C7DA40[];   // 0x0000000145C7DA40
extern int g_0000000145C7D720[];   // 0x0000000145C7D720
extern int g_0000000145C7D860[];   // 0x0000000145C7D860
extern Fn_1407066A0 g_0000000149977690[];   // 0x0000000149977690
// iblis: differs this file reads it as another type
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
extern char g_00000001499776A0[];   // 0x00000001499776A0
extern int g_00000001499778D0;   // 0x00000001499778D0
extern int g_0000000145C7D4A0[];   // 0x0000000145C7D4A0
extern int g_0000000145C7D5E0[];   // 0x0000000145C7D5E0



static int SKILLS_GetAttackMode(UNIT* pArg1);
static int SKILLS_CheckSkillTarget(UNIT* pArg1, int nArg2);
static int SKILLS_IsPointNearRoom(void* pArg1, int nArg2, int nArg3, int nArg4);
static int SKILLS_ScanCountCallback(Object_140708800* pArg1, void* pArg2);
static int SKILLS_ScanFindCallback(Object_140708840_1* pArg1, UNIT* pArg2);
int SKILLS_CheckWeaponStart(UNIT* pArg1, int nArg2, int nArg3);
int SKILLS_CheckThrowStart(UNIT* pArg1, int nArg2, int nArg3);
int SKILLS_CheckPetTarget(UNIT* pArg1, int nArg2, int nArg3);
int SKILLS_UseBowOrCallTarget(UNIT* pArg1, int nArg2, int nArg3);
int SKILLS_ThrowWeapon(UNIT* pArg1, int nArg2, int nArg3);
static void sub_0000000140708CF0(UNIT* pArg1, int nArg2, int nArg3);
static unsigned char sub_0000000140708E30(UNIT* pArg1, int nArg2);
static bool sub_0000000140708EC0(void* pArg1, int nArg2, void* pArg3);
static void sub_0000000140708F50(UNIT* pArg1, int nArg2, int nArg3);
static bool sub_0000000140709030(D2SkillsTxt* pArg1);
static int SKILLS_StartClientSkill(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static void SKILLS_SpawnRing(Object_140709F30_1* pArg1, Object_140709F30* pArg2);
static void SKILLS_HandleMoveSkillEnd(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4);
static int sub_000000014070A1E0(unsigned char nArg1, int nArg2, UNIT* pArg3, D2SkillsTxt* pArg4, int nArg5, int nArg6);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140702FB0
void sub_0000000140702FB0(void* pArg1, UNIT* pArg2)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg2, &nLocal1, &nLocal2))
        return;
    int nLocal3 = sub_00000001409A27E0(pArg2, nLocal1, nLocal2);
    if (nLocal3 < 1)
        nLocal3 = 1;
    sub_00000001409F9A70((UNIT*)pArg1, 0xA00 / nLocal3);
    MISSILE_SetCurrentFrame((UNIT*)pArg1, nLocal3 + 2);
    sub_00000001409F5610((UNIT*)pArg1, 2);
}

// 0x0000000140703050
void SKILLS_ScanArea(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (!pArg1 || !pArg6 || !nArg4)
    {
        return;
    }
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    if (!nArg2 || !nArg3)
    {
        nArg2 = UnitGetGameX((UNIT*)pArg1);
        nArg3 = UnitGetGameY((UNIT*)pArg1);
    }
    if (!nArg5)
    {
        nArg5 = 0x583;
    }
    Object_140703050 tLocal2;
    tLocal2.p00 = pArg1;
    tLocal2.p10 = pArg7;
    tLocal2.n08 = 0;
    int nLocal3 = nArg4 * nArg4;
    int nLocal5;
    void* pLocal4;
    RoomGetClientRooms((Object_14090BA80*)pLocal1, &pLocal4, &nLocal5);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < (unsigned int)nLocal5; ++nLocal6)
    {
        if (nArg5 & 0x2000 && DungeonTestRoomTown((Room*)((long long*)pLocal4)[nLocal6]))
        {
            continue;
        }
        if (!SKILLS_IsPointNearRoom((void*)((long long*)pLocal4)[nLocal6], nArg2, nArg3, nArg4))
        {
            continue;
        }
        void* pLocal7 = sub_000000014090E170((void*)((long long*)pLocal4)[nLocal6]);
        while (pLocal7)
        {
            void* pLocal8 = sub_00000001409F4150((UNIT*)pLocal7);
            if (pLocal7 == pArg1)
            {
                goto L_703307;
            }
            int nLocal9 = UnitGetGameY((UNIT*)pLocal7);
            int nLocal10;
            if (nLocal3 < PATH_ComputeSquaredDistance(nArg2, nArg3, (nLocal10 = UnitGetGameX((UNIT*)pLocal7)), nLocal9))
            {
                goto L_703307;
            }
            if (!SKILLS_CanScanUnit((UNIT*)pArg1, (UNIT*)pLocal7, nArg5))
            {
                goto L_703307;
            }
            if (nArg8 && UnitGetType((UNIT*)pLocal7) == 1)
            {
                int nLocal11 = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 708);
                unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
                if (MonsterClassTestFlag(nLocal12, nLocal11, 27))
                {
                    goto L_703307;
                }
            }
            if (((int (*)(void*, void*))pArg6)(&tLocal2, pLocal7))
            {
                ++tLocal2.n08;
            }
L_703307:;
            pLocal7 = pLocal8;
        }
    }
}

// 0x0000000140703330
int sub_0000000140703330(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    return SKILLS_StartClientSkill(pArg1, nArg2, nArg4, nArg3, nArg5);
}

// 0x0000000140703380
int SKILLS_DoUsedSkill(UNIT* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x77A);
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    bool bLocal4 = pArg1 != pLocal3 && (!sub_00000001409F5900(pArg1) || (void*)sub_000000014060FB00(pArg1) != (void*)pLocal3);
    int nLocal5 = SkillsGetLevel(pArg1, pLocal1, 1, bLocal4);
    return SKILLS_DoClientSkill(pArg1, nLocal2, nLocal5, 0, 1);
}

// 0x0000000140703460
void sub_0000000140703460(UNIT* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x78F);
    int nLocal3 = SkillsGetLevel(pArg1, pLocal1, 1, 0);
    sub_0000000140703B80(pArg1, pLocal1, nLocal2, nLocal3);
}

// 0x00000001407034E0
int SKILLS_DoClientSkill(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1407034E0* pLocal2 = (Object_1407034E0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    if (pLocal2->n14A < 0 || pLocal2->n14A >= g_00000001499778D4)
    {
        return 0;
    }
    int nLocal3 = 0;
    if (pLocal2->n13E > 0)
    {
        int nLocal4 = 0;
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        if (nArg4)
        {
            sub_0000000140704960((UNIT*)pArg1, &nLocal4, &nLocal5);
            if (nLocal4 && nLocal5)
            {
                nLocal6 = nLocal4;
                nLocal7 = nLocal5;
                int nLocal8 = UnitGetGameX((UNIT*)pArg1);
                int nLocal9 = nLocal4;
                nLocal4 = nLocal9 - nLocal8;
                int nLocal10 = UnitGetGameY((UNIT*)pArg1);
                int nLocal11 = nLocal5;
                nLocal5 = nLocal11 - nLocal10;
                nLocal6 += nLocal4;
                nLocal7 += nLocal5;
            }
        }
        if (pLocal2->a24[0] & ((int*)gdwBitMasks)[1])
        {
            int nLocal12 = GetUnitCastId((UNIT*)pArg1);
            int nLocal13 = nLocal5;
            int nLocal14 = nLocal4;
            int nLocal15 = pLocal2->n13E;
            void* pLocal16 = MISSILE_SubmitOffsetRequest((UNIT*)pArg1, nLocal15, nLocal14, nLocal13, nLocal6, nLocal7, nArg2, nArg3, nLocal12, 0);
            if (pLocal16)
            {
                nLocal3 = 1;
            }
        }
        else
        {
            int nLocal17 = nLocal5;
            int nLocal18 = nLocal4;
            int nLocal19 = GetUnitCastId((UNIT*)pArg1);
            int nLocal20 = pLocal2->n13E;
            void* pLocal21 = sub_00000001407050B0(nLocal20, pArg1, nArg2, nArg3, nLocal19, nLocal18, nLocal17, nLocal6, nLocal7);
            if (pLocal21)
            {
                nLocal3 = 1;
            }
        }
        UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    }
    int nLocal22 = pLocal2->n14A;
    if (nArg4 && pLocal2->n20C > 1)
    {
        nLocal22 = pLocal2->n20C;
    }
#line 1831 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nLocal22 >= 0 && nLocal22 < g_00000001499778D4, "nCltDoFunc >= 0 && nCltDoFunc < sgnDoSkill");
    if (nLocal22 >= 0 && nLocal22 < g_00000001499778D4 && ((long long*)g_00000001499778E0)[nLocal22])
    {
        if (((int (*)(void*, int, int))((void*)((long long*)g_00000001499778E0)[nLocal22]))(pArg1, nArg2, nArg3))
        {
            nLocal3 = 1;
        }
    }
    else
    {
        UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
        nLocal3 = 1;
    }
    void* pLocal23 = SKILLS_SwapSkillListLight((UNIT*)pArg1, 0);
    if (pLocal23)
    {
        DLIGHTMAP_ReleaseLight((Object_140468C10*)pLocal23);
    }
    if (!nLocal3)
    {
        return 0;
    }
    if (pLocal2->n156 > 0)
    {
        SOUNDINST_PlaySound(pLocal2->n156, (UNIT*)pArg1, 0, 0, 0);
    }
    if (pLocal2->n160 > 0)
    {
        void* pLocal24 = UnitGetEnemy((UNIT*)pArg1);
        if (pLocal24)
        {
            SOUNDINST_PlaySound(pLocal2->n160, (UNIT*)pLocal24, 0, 0, 0);
        }
    }
    if (pLocal2->n15E > 0)
    {
        void* pLocal25 = UnitGetEnemy((UNIT*)pArg1);
        if (pLocal25)
        {
            sub_000000014053BCA0(pLocal25, pLocal2->n15E, 2, 0, 0, 0, 0);
        }
    }
    if (pArg1 == UnitGetControl(UnitGetControlIndex()) && nArg5)
    {
        int nLocal26 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->n234, nArg2, nArg3);
        if (nLocal26 > 0)
        {
            sub_0000000140708E30((UNIT*)pArg1, nLocal26);
        }
        int nLocal27 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->n238, nArg2, nArg3);
        if (nLocal27 > 0)
        {
            sub_0000000140708F50((UNIT*)pArg1, nLocal27, nArg2);
        }
        if (!sub_0000000140709030((D2SkillsTxt*)pLocal2) || pLocal2->a24[4] & ((int*)gdwBitMasks)[5])
        {
            sub_0000000140708CF0((UNIT*)pArg1, nArg2, nArg3);
        }
    }
    return 1;
}

// 0x0000000140703B80
void sub_0000000140703B80(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
}

// 0x0000000140703BD0
unsigned char sub_0000000140703BD0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    unsigned char nLocal3 = 0;
    if (pLocal2->n2E8 >= 0 && pLocal2->n2E8 < g_00000001499778D8 && g_0000000149977CF0[pLocal2->n2E8])
        nLocal3 = g_0000000149977CF0[pLocal2->n2E8](pArg1, nArg2, nArg3) ? true : false;
    return nLocal3;
}

// 0x0000000140703CB0
void sub_0000000140703CB0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return;
    int nLocal3 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwCost1Calc), nArg2, nArg3);
    if (nLocal3 > 0)
        ((bool(*)(void*, int))sub_0000000140708E30)(pArg1, nLocal3);
    int nLocal4 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->dwCost2Calc), nArg2, nArg3);
    if (nLocal4 > 0)
        sub_0000000140708F50(pArg1, nLocal4, nArg2);
}

// 0x0000000140703D90
int sub_0000000140703D90(UNIT* pArg1, Object_140703D90* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = pArg2->n00;
    int nLocal3 = nLocal2;
    D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg1);
    if (sub_00000001409FF520(pArg1) && UnitGetType(pArg1) != 1)
    {
        void* pLocal5 = sub_00000001409D4A50(pArg1, 0, -1);
        int nLocal6 = sub_00000001409D6330((D2SkillStrc*)pLocal5);
        pLocal4 = (D2SkillStrc*)sub_0000000140704B10(pArg1, nLocal2);
        if (pLocal4)
        {
            nLocal2 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x8DB);
            if (nLocal6 != sub_00000001409D6330((D2SkillStrc*)pLocal5))
                nLocal1 = 1;
            UNITS_SetUsedSkill(pArg1, pLocal4, sub_000000014036B240());
        }
    }
    int nLocal7 = pArg2->n10;
    int nLocal8 = pArg2->n18;
    void* pLocal9 = UnitGetFromId(nLocal8, nLocal7);
    int nLocal10 = 0;
    if (pLocal9)
    {
        UNITS_SetTargetUnitForDynamicUnit(pArg1, pLocal9);
        CUNIT_SetPathTargetToTargetUnit(pArg1, 0);
        nLocal10 = SKILLS_StartClientSkill(pArg1, nLocal2, pArg2->n08, pArg2->n20, 0);
    }
    else
    {
        sub_000000014049C1C0(7, pArg1, nullptr, 0, 0);
        sub_0000000140A26260(1, 2, 4, 64, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x8F2, (void*)"StartsStartSkillID - Invalid Target");
    }
    if (nLocal10 == 0 && nLocal1 != 0)
    {
        D2SkillStrc* pLocal11 = UNITS_GetUsedSkill(pArg1);
        D2SkillStrc* pLocal12 = (D2SkillStrc*)sub_0000000140704B10(pArg1, nLocal3);
        if (pLocal11 && pLocal11 == pLocal4 && pLocal11 != pLocal12)
            UNITS_SetUsedSkill(pArg1, pLocal12, sub_000000014036B240());
    }
    return nLocal10;
}

// 0x0000000140704010
int sub_0000000140704010(void* pArg1, Object_140704010* pArg2)
{
    int nLocal1 = pArg2->n10;
    int nLocal2 = pArg2->n18;
    int nLocal3 = 0;
    int nLocal4 = pArg2->n00;
    int nLocal5 = nLocal4;
    void* pLocal6 = UNITS_GetUsedSkill((UNIT*)pArg1);
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001409FF520(pArg1) && UnitGetType((UNIT*)pArg1) != 1)
    {
        void* pLocal8 = sub_00000001409D4A50(pArg1, 0, -1);
        int nLocal9 = sub_00000001409D6330((D2SkillStrc*)pLocal8);
        pLocal6 = sub_0000000140704B10((UNIT*)pArg1, nLocal4);
        if (pLocal6)
        {
            nLocal4 = sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x91E);
            if (nLocal9 != sub_00000001409D6330((D2SkillStrc*)pLocal8))
            {
                nLocal3 = 1;
            }
            UNITS_SetUsedSkill((UNIT*)pArg1, pLocal6, sub_000000014036B240());
        }
    }
    void* pLocal10 = UnitGetPath((UNIT*)pArg1);
    PATH_SetTargetPos((Object_1409E8EF0*)pLocal10, nLocal1, nLocal2);
    UNITS_UpdateDirectionAndSpeed((UNIT*)pArg1, nLocal1, nLocal2);
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        Object_140704010_1* pLocal11 = (Object_140704010_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal7, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x92D)));
        if (pLocal11 && pLocal11->n44 == 0x20204250)
        {
            unsigned char nLocal12 = (unsigned char)((sub_00000001409E8AC0((Object_1409E8AC0*)UnitGetPath((UNIT*)pArg1)) + 56) % 64);
            sub_00000001409E8B00(UnitGetPath((UNIT*)pArg1), nLocal12);
        }
    }
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg1, 0);
    int nLocal13 = SKILLS_StartClientSkill(pArg1, nLocal4, pArg2->n08, pArg2->n20, 0);
    if (!nLocal13 && nLocal3)
    {
        void* pLocal14 = UNITS_GetUsedSkill((UNIT*)pArg1);
        void* pLocal15 = sub_0000000140704B10((UNIT*)pArg1, nLocal5);
        if (pLocal14 && pLocal14 == pLocal6 && pLocal14 != pLocal15)
        {
            UNITS_SetUsedSkill((UNIT*)pArg1, pLocal15, sub_000000014036B240());
        }
    }
    return nLocal13;
}

// 0x00000001407042E0
void sub_00000001407042E0(UNIT* pArg1)
{
    if (!sub_00000001409D25A0(pArg1))
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n498);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        Object_1407042E0* pLocal7 = (Object_1407042E0*)sub_000000014070C680(nLocal1, nLocal6);
        if (!pLocal7)
            continue;
        if (pLocal7->n34 < 0 || pLocal7->n34 >= g_00000001499778D4)
            continue;
        if (!((Fn_1407042E0*)g_00000001499778E0)[pLocal7->n34])
            continue;
        int nLocal8 = 0;
        int nLocal9 = 1;
        int nLocal10 = -1;
        D2StatListStrc* pLocal11 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (pLocal11)
        {
            nLocal8 = STATLIST_GetStatValue(nLocal1, pLocal11, 350, 0);
            nLocal9 = STATLIST_GetStatValue(nLocal1, pLocal11, 351, 0);
            nLocal10 = STATLIST_GetStatValue(nLocal1, pLocal11, 202, 0);
            if (nLocal10 == 0)
            {
                nLocal10 = sub_000000014036B240();
                StatListSetStat(nLocal1, pLocal11, 202, nLocal10, 0);
            }
        }
        int nLocal12 = GetUnitCastId(pArg1);
        if (nLocal10 != -1)
            UnitSetCastId(pArg1, nLocal10);
        ((Fn_1407042E0*)g_00000001499778E0)[pLocal7->n34](pArg1, nLocal8, nLocal9);
        UnitSetCastId(pArg1, nLocal12);
    }
}

// 0x0000000140704540
void sub_0000000140704540(int nMissiles, Object_140704540* pArg2)
{
#line 2549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT((nMissiles - 1) / 5 <= MISSILEARRAY_TABLE_LENGTH);
    pArg2->n2C = g_0000000145C7DA18[7];
    pArg2->n30 = g_0000000145C7DA40[7];
    sub_000000014061AB90(pArg2, 0);
    --nMissiles;
    for (int nLocal1 = 0; nLocal1 < 7 && nMissiles != 0; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 4 && nMissiles > 0; ++nLocal2)
        {
            pArg2->n2C = g_0000000145C7D9C8[nLocal1] * g_0000000145C7D998[nLocal2];
            pArg2->n30 = g_0000000145C7D9F0[nLocal1] * g_0000000145C7D9B0[nLocal2];
            sub_000000014061AB90(pArg2, 0);
            --nMissiles;
            pArg2->n2C = g_0000000145C7D9F0[nLocal1] * g_0000000145C7D998[nLocal2];
            pArg2->n30 = g_0000000145C7D9C8[nLocal1] * g_0000000145C7D9B0[nLocal2];
            sub_000000014061AB90(pArg2, 0);
            --nMissiles;
        }
        pArg2->n2C = g_0000000145C7DA18[nLocal1];
        pArg2->n30 = g_0000000145C7DA40[nLocal1];
        sub_000000014061AB90(pArg2, 0);
        --nMissiles;
    }
}

// 0x0000000140704750
int SKILLS_RaiseTargetUnitEvent(void* pArg1, UNIT* pArg2)
{
    Object_140704750 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = 0;
    tLocal1.n08 = -1;
    tLocal1.n10 = UnitGetType(pArg2);
    tLocal1.n18 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xA99);
    tLocal1.n20 = SkillsGetLevel((UNIT*)pArg1, sub_00000001409D4A50(pArg1, 0, -1), 1, 0);
    sub_000000014049C1C0(22, (UNIT*)pArg1, &tLocal1, 1, 0);
    return 1;
}

// 0x0000000140704840
void sub_0000000140704840(void* pArg1, Object_140704840* pArg2, Object_140704840_1* pArg3)
{
    int nLocal1 = sub_00000001409FBE30((UNIT*)pArg1) >> 3;
    int aLocal2[] = { 0, -1, -2, -1, 0, 1, 2, 1 };
    int aLocal3[] = { 2, 1, 0, -1, -2, -1, 0, 1 };
    pArg2->n00 = UnitGetGameX((UNIT*)pArg1) + aLocal2[nLocal1];
    pArg3->n00 = UnitGetGameY((UNIT*)pArg1) + aLocal3[nLocal1];
}

// 0x0000000140704960
int sub_0000000140704960(UNIT* pArg1, int* pArg2, int* pArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (pLocal1)
    {
        *pArg2 = UnitGetGameX(pLocal1);
        *pArg3 = UnitGetGameY(pLocal1);
    }
    else
    {
        D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
        *pArg2 = sub_00000001409E9060(pLocal2);
        *pArg3 = sub_00000001409E9090(pLocal2);
    }
    if (*pArg2 == 0 || *pArg3 == 0)
        sub_0000000140704840(pArg1, (Object_140704840*)pArg2, (Object_140704840_1*)pArg3);
    return 1;
}

// 0x0000000140704A20
unsigned char sub_0000000140704A20(UNIT* pArg1, Object_140704A20* pArg2)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (pLocal1)
        return sub_0000000140AF4BF0(pArg1, pLocal1, pArg2->n20, pArg2->n40, &pArg2->n2C, &pArg2->n30);
    return 0;
}

// 0x0000000140704AA0
unsigned char sub_0000000140704AA0(UNIT* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (pLocal1)
        return sub_0000000140AF4BF0(pArg1, pLocal1, nArg2, nArg3, pArg4, pArg5);
    return 0;
}

// 0x0000000140704B10
void* sub_0000000140704B10(UNIT* pArg1, int nArg2)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (nArg2 == 0)
    {
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"), 0x8A6);
        UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 4);
        if (pLocal3 && (!ITEMS_CanBeEquipped(pLocal3) || ITEMSGetType(pLocal3) == 38))
            pLocal3 = nullptr;
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 5);
        if (pLocal4 && (!ITEMS_CanBeEquipped(pLocal4) || ITEMSGetType(pLocal4) == 38))
            pLocal4 = nullptr;
        D2SkillStrc* pLocal5 = (D2SkillStrc*)sub_00000001409D4A50(pArg1, 0, -1);
        D2SkillStrc* pLocal6 = pLocal5;
        if (pLocal6->n30 == 0)
        {
            pLocal6->n30 = 5;
            pLocal5 = (D2SkillStrc*)sub_00000001409D4A50(pArg1, 5, -1);
        }
        else
            pLocal6->n30 = 0;
        if (ITEMSIsA(pLocal3, 45) && ITEMSIsA(pLocal4, 45))
            pLocal1 = pLocal5;
    }
    return pLocal1;
}

// 0x0000000140704C80
void sub_0000000140704C80(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    D2MissileStrc tLocal1;
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 3;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    (*(void**)&tLocal1.p08) = pArg1;
    tLocal1.n20 = nArg3;
    tLocal1.n3C = nArg5;
    tLocal1.n40 = nArg6;
    tLocal1.n68 = nArg7;
    if (nArg8 != 0)
    {
        tLocal1.nFlags |= 4;
        tLocal1.n38 = nArg8;
    }
    if (nArg4 == -1)
    {
        SKILLS_SpawnRing((Object_140709F30_1*)(&tLocal1), nullptr);
        return;
    }
    D2MissileStrc tLocal2;
    memcpy(&tLocal2, (const void*)(&tLocal1), 152);
    tLocal2.n20 = nArg4;
    SKILLS_SpawnRing((Object_140709F30_1*)(&tLocal1), (Object_140709F30*)(&tLocal2));
}

// 0x0000000140704DD0
void sub_0000000140704DD0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    D2MissileStrc tLocal1;
    sub_00000001403361E0(&tLocal1, (void*)152);
    tLocal1.nFlags = 3;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    (*(void**)&tLocal1.p08) = pArg1;
    tLocal1.n20 = nArg4;
    tLocal1.n3C = nArg5;
    tLocal1.n40 = nArg6;
    tLocal1.n68 = nArg7;
    if (nArg8 != 0)
    {
        tLocal1.nFlags |= 4;
        tLocal1.n38 = nArg8;
    }
    int nLocal2 = 64;
    if (!sub_000000014070BF50(nArg3))
        nArg3 = sub_0000000140702F50(nArg3);
    nArg3 = (nArg3 > 1 ? nArg3 : 1) < nLocal2 ? nArg3 > 1 ? nArg3 : 1 : nLocal2;
    int nLocal3 = nLocal2 / nArg3;
    for (int nLocal4 = 0; nLocal4 < nLocal2; nLocal4 += nLocal3)
    {
        tLocal1.nDX = g_0000000145C7D720[nLocal4];
        tLocal1.nDY = g_0000000145C7D860[nLocal4];
        if (tLocal1.n20 == 176)
            tLocal1.nFlags ^= 0x4000;
        sub_000000014061AB90(&tLocal1, (unsigned int)nLocal4);
    }
}

// 0x0000000140704FD0
void* sub_0000000140704FD0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1;
    int nLocal2;
    if ((!sub_0000000140A003D0(pArg1) || !((bool(*)(void*, int, int, void*, void*))sub_0000000140704AA0)(pArg1, nArg2, nArg4, &nLocal1, &nLocal2)) && !sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return nullptr;
    if (nLocal1 == 0 || nLocal2 == 0)
        return nullptr;
    return MISSILE_SubmitOwnerRequest(pArg1, nArg2, nLocal1, nLocal2, nArg3, nArg4, nArg5, 0, 0);
}

// 0x00000001407050B0
void* sub_00000001407050B0(int nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_1407050B0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = UnitGetGameX((UNIT*)pArg2) + nArg6;
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg2) + nArg7;
    tLocal1.n3C = nArg3;
    tLocal1.n40 = nArg4;
    tLocal1.n68 = nArg5;
    tLocal1.n20 = nArg1;
    if (nArg8 && nArg9)
    {
        tLocal1.n2C = nArg8;
        tLocal1.n30 = nArg9;
    }
    else
    {
        if ((!sub_0000000140A003D0((UNIT*)pArg2) || !sub_0000000140704A20((UNIT*)pArg2, (Object_140704A20*)(&tLocal1))) && !sub_0000000140704960((UNIT*)pArg2, &tLocal1.n2C, &tLocal1.n30))
        {
            return 0;
        }
    }
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(tLocal1.n2C && tLocal1.n30, "tMissile.nDX && tMissile.nDY");
    if (!tLocal1.n2C || !tLocal1.n30)
    {
        return 0;
    }
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
}

// 0x0000000140705260
void* sub_0000000140705260(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return nullptr;
    if (nLocal1 == 0 || nLocal2 == 0)
        return nullptr;
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal1;
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    if (PATH_ComputeSquaredDistance(nLocal6, nLocal5, nLocal4, nLocal3) > 0x2710)
        return nullptr;
    return MISSILE_SubmitMissileRequest(pArg1, nArg2, nLocal1, nLocal2, nArg3, nArg4, nArg5, 0, 0);
}

// 0x0000000140705360
int sub_0000000140705360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal1))
        return 0;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal3, nLocal2);
    for (int nLocal4 = 0; nLocal4 < nArg3; ++nLocal4)
    {
        int nLocal5 = sub_0000000140491100(pLocal3, nArg4 << 1) - nArg4 + nLocal2;
        int nLocal6 = sub_0000000140491100(pLocal3, nArg4 << 1) - nArg4 + nLocal1;
        int nLocal7 = UnitGetGameY(pArg1);
        int nLocal8 = UnitGetGameX(pArg1);
        if (PATH_ComputeSquaredDistance(nLocal8, nLocal7, nLocal5, nLocal6) < 4)
            continue;
        MISSILE_SubmitOffsetRequest(pArg1, nArg2, 0, 0, nLocal5, nLocal6, nArg5, nArg6, nArg7, 0);
    }
    return 1;
}

// 0x00000001407054E0
void sub_00000001407054E0(UNIT* hUnit, int nDelta, int nArg3, unsigned char nArg4)
{
#line 2838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
#line 2839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nDelta != 0);
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(hUnit);
#line 2841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkillInfo);
    Object_1409D5AE0* pLocal1 = (Object_1409D5AE0*)SKILLS_GetLeftSkillFromSkillList(hSkillInfo);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    while (pLocal1)
    {
        Object_1409D5AE0* pLocal3 = (Object_1409D5AE0*)SKILLS_GetNextSkill(pLocal1);
        int nLocal4 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB21);
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal4);
        if (!pLocal5)
            continue;
        Object_1407054E0* pLocal6 = (Object_1407054E0*)sub_000000014038E6C0(nLocal2, nLocal4);
        if (!pLocal6)
            continue;
        int nLocal7 = SkillsGetLevel(hUnit, pLocal1, 1, 0);
        int nLocal8 = 1;
        if (nLocal7 <= 0)
            nLocal8 = 0;
        else if (!sub_00000001409D9F00(nLocal2, nLocal4))
            nLocal8 = 0;
        else if (nArg3 != 0 && pLocal5->n284 != nArg3)
            nLocal8 = 0;
        else if (nArg4 != 4 && pLocal6->c02 != nArg4 + 1)
            nLocal8 = 0;
        else if (SkillsGetItemId(pLocal1) != -1)
            nLocal8 = 0;
        if (nLocal8 != 0)
        {
            sub_00000001409D8B20(hUnit, nLocal4, nDelta);
            pLocal1 = (Object_1409D5AE0*)sub_00000001409D4A50(hUnit, nLocal4, -1);
            if (pLocal1 && !SkillsGetLevel(hUnit, pLocal1, 1, 0))
                sub_00000001409D4AC0(hUnit, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB4E);
        }
        pLocal1 = pLocal3;
    }
    sub_00000001409D4510(hUnit, 0);
}

// 0x0000000140705780
void sub_0000000140705780(void* hUnit, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, unsigned char nArg7)
{
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    D2SkillsTxt_in05780* pLocal2 = (D2SkillsTxt_in05780*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = UnitGetDwGameVersion((UNIT*)hUnit);
    int nLocal5;
    int nLocal6;
    int nLocal4 = sub_0000000140704960((UNIT*)hUnit, &nLocal5, &nLocal6);
    void* pLocal7 = UnitGetEnemy((UNIT*)hUnit);
    if (pArg2)
    {
        UNITS_SetTargetUnitForDynamicUnit((UNIT*)hUnit, pArg2);
        sub_00000001409F4DE0((UNIT*)hUnit, nArg7);
    }
    else
    {
        if (nArg5 && nArg6)
        {
            sub_00000001409F5730(hUnit, nArg5, nArg6);
            sub_00000001409F4DE0((UNIT*)hUnit, nArg7);
        }
    }
    if (nArg5 && !nArg6)
    {
        sub_00000001409F4DE0((UNIT*)hUnit, nArg5);
    }
    int nLocal8 = -1;
    if (pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1))
    {
        void* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, pLocal2->nA0);
        if (pLocal9 && nArg3 == STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal9, 350, 0) && nArg4 == STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal9, 351, 0))
        {
            nLocal8 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal9, 202, 0);
            if (!nLocal8)
            {
                nLocal8 = sub_000000014036B240();
                StatListSetStat(nLocal1, pLocal9, 202, nLocal8, 0);
            }
        }
    }
    else
    {
        nLocal8 = sub_000000014036B240();
    }
#line 2009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nLocal8 && nLocal8 != -1, "nSkillCastId && nSkillCastId != 0xFFFFFFFFU");
    int nLocal10 = GetUnitCastId((UNIT*)hUnit);
    UnitSetCastId((UNIT*)hUnit, nLocal8);
    if ((short)pLocal2->a14C[0] >= 0 && (short)pLocal2->a14C[0] < g_00000001499778D4 && ((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[0]] && ((int (*)(void*, int, int))((void*)((long long*)g_00000001499778E0)[(long long)(short)pLocal2->a14C[0]]))(hUnit, nArg3, nArg4))
    {
        if (pLocal2->n156 > 0)
        {
            SOUNDINST_PlaySound(pLocal2->n156, (UNIT*)hUnit, 0, 0, 0);
        }
        if (pLocal2->n160 > 0)
        {
            void* pLocal11 = UnitGetEnemy((UNIT*)hUnit);
            if (pLocal11)
            {
                SOUNDINST_PlaySound(pLocal2->n160, (UNIT*)pLocal11, 0, 0, 0);
            }
        }
        if (pLocal2->n15E > 0)
        {
            void* pLocal12 = UnitGetEnemy((UNIT*)hUnit);
            if (pLocal12)
            {
                sub_000000014053BCA0(pLocal12, pLocal2->n15E, 2, 0, 0, 0, 0);
            }
        }
    }
    UnitSetCastId((UNIT*)hUnit, nLocal10);
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)hUnit, pLocal7);
    if (nLocal4 && !pLocal7)
    {
        sub_00000001409F5730(hUnit, nLocal5, nLocal6);
    }
    sub_00000001409F4DE0((UNIT*)hUnit, nLocal3);
}

// 0x0000000140705C70
void sub_0000000140705C70(void* hUnit, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, int nArg7)
{
#line 2071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140705C70* pLocal2 = (Object_140705C70*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg3);
    if (!pLocal2)
    {
        return;
    }
#line 2084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal2->nA0 >= 0 && pLocal2->nA0 < DataTablesGetNumStates(nLocal1), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver)");
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
    {
        return;
    }
#line 2089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT((short)pLocal2->a74[0] >= 0 && (short)pLocal2->a74[0] < DataTablesGetNumStats(nLocal1), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if ((short)pLocal2->a74[0] < 0 || (short)pLocal2->a74[0] >= DataTablesGetNumStats(nLocal1))
    {
        return;
    }
    void* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, pLocal2->nA0);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x832);
        int nLocal5 = UnitGetType((UNIT*)hUnit);
        pLocal3 = sub_0000000140914660(0, 0, nLocal5, nLocal4);
        if (!pLocal3)
        {
            return;
        }
        sub_0000000140914A40((D2StatListStrc*)pLocal3, pLocal2->nA0);
        sub_0000000140911120((UNIT*)hUnit, (D2StatListExStrc*)pLocal3, 1);
        StatListSetStat(nLocal1, pLocal3, (short)pLocal2->a74[0], nArg7, 0);
    }
    int nLocal7;
    int nLocal8;
    int nLocal6 = sub_0000000140704960((UNIT*)hUnit, &nLocal7, &nLocal8);
    void* pLocal9 = UnitGetEnemy((UNIT*)hUnit);
    if (pArg2)
    {
        UNITS_SetTargetUnitForDynamicUnit((UNIT*)hUnit, pArg2);
    }
    else
    {
        if (nArg5 && nArg6)
        {
            sub_00000001409F5730(hUnit, nArg5, nArg6);
        }
    }
    int nLocal10 = UnitGetDwGameVersion((UNIT*)hUnit);
    if (nArg5 && !nArg6)
    {
        sub_00000001409F4DE0((UNIT*)hUnit, nArg5);
    }
    int nLocal11 = GetUnitCastId((UNIT*)hUnit);
    --nArg7;
    if (pLocal2->a24[0] & ((int*)gdwBitMasks)[7])
    {
        int nLocal12 = 0;
        for (; nLocal12 < nArg7; ++nLocal12)
        {
            if (((long long*)((Fn_01499778E0*)g_00000001499778E0))[(long long)(short)pLocal2->a14C[nLocal12]])
            {
                UnitSetCastId((UNIT*)hUnit, sub_000000014036B240());
                StatListSetStat(nLocal1, pLocal3, (short)pLocal2->a74[0], nLocal12 + 1, 0);
                ((void (*)(void*, int, int))((void*)((long long*)((Fn_01499778E0*)g_00000001499778E0))[(long long)(short)pLocal2->a14C[nLocal12]]))(hUnit, nArg3, nArg4);
            }
        }
        StatListSetStat(nLocal1, pLocal3, (short)pLocal2->a74[0], nArg7 + 1, 0);
    }
    if ((short)pLocal2->a14C[nArg7] >= 0 && (short)pLocal2->a14C[nArg7] < g_00000001499778D4)
    {
        UnitSetCastId((UNIT*)hUnit, sub_000000014036B240());
        if (pLocal2->n13E > 0)
        {
            if (pLocal2->a24[0] & ((int*)gdwBitMasks)[1])
            {
                int nLocal13;
                int nLocal14;
                sub_0000000140704960((UNIT*)hUnit, &nLocal13, &nLocal14);
                int nLocal15 = GetUnitCastId((UNIT*)hUnit);
                int nLocal16 = nLocal14;
                int nLocal17 = nLocal13;
                int nLocal18 = pLocal2->n13E;
                MISSILE_SubmitOffsetRequest((UNIT*)hUnit, nLocal18, 0, 0, nLocal17, nLocal16, nArg3, nArg4, nLocal15, 0);
            }
            else
            {
                int nLocal19 = GetUnitCastId((UNIT*)hUnit);
                int nLocal20 = pLocal2->n13E;
                sub_0000000140704FD0((UNIT*)hUnit, nLocal20, nArg3, nArg4, nLocal19);
            }
            UNITS_SetUnitFlag40((UNIT*)hUnit, 1);
        }
        if (((long long*)((Fn_01499778E0*)g_00000001499778E0))[(long long)(short)pLocal2->a14C[nArg7]] && ((int (*)(void*, int, int))((void*)((long long*)((Fn_01499778E0*)g_00000001499778E0))[(long long)(short)pLocal2->a14C[nArg7]]))(hUnit, nArg3, nArg4))
        {
            if (pLocal2->n156 > 0)
            {
                SOUNDINST_PlaySound(pLocal2->n156, (UNIT*)hUnit, 0, 0, 0);
            }
            if (pLocal2->n160 > 0)
            {
                void* pLocal21 = UnitGetEnemy((UNIT*)hUnit);
                if (pLocal21)
                {
                    SOUNDINST_PlaySound(pLocal2->n160, (UNIT*)pLocal21, 0, 0, 0);
                }
            }
            if (pLocal2->n15E > 0)
            {
                void* pLocal22 = UnitGetEnemy((UNIT*)hUnit);
                if (pLocal22)
                {
                    sub_000000014053BCA0(pLocal22, pLocal2->n15E, 2, 0, 0, 0, 0);
                }
            }
        }
    }
    UnitSetCastId((UNIT*)hUnit, nLocal11);
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)hUnit, pLocal9);
    if (nLocal6 && !pLocal9)
    {
        sub_00000001409F5730(hUnit, nLocal7, nLocal8);
    }
    if (nArg5 && !nArg6)
    {
        sub_00000001409F4DE0((UNIT*)hUnit, nLocal10);
    }
}

// 0x0000000140706510
int sub_0000000140706510(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0xA783;
    nLocal2 |= nArg5;
    SKILLS_ScanArea(pArg1, nArg2, nArg3, nArg4, nLocal2, (void*)((int(*)(void*, void*))SKILLS_ScanCountCallback), &nLocal1, 0);
    return nLocal1;
}

// 0x00000001407065A0
void* SKILLS_ScanFindUnit(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int* pArg7)
{
    Object_1407065A0 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = -1;
    tLocal1.p10 = nullptr;
    tLocal1.n18 = nArg6;
    tLocal1.n1C = nArg6;
    tLocal1.n20 = 0;
    if (nArg5 == 0)
        nArg5 = 0x583;
    nArg5 |= 0xA280;
    SKILLS_ScanArea(pArg1, nArg2, nArg3, nArg4, nArg5, (void*)((int(*)(void*, void*))SKILLS_ScanFindCallback), &tLocal1, 0);
    if (!tLocal1.p00)
        tLocal1.p00 = tLocal1.p10;
    if (pArg7)
        *pArg7 = tLocal1.n20;
    return tLocal1.p00;
}

// 0x00000001407066A0
void* sub_00000001407066A0(Object_14063C170* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9)
{
    if (nArg6 < 0 || nArg6 >= 2)
        return nullptr;
    if (!g_0000000149977690[nArg6])
        return nullptr;
    if (nArg2 == 14)
        return (void*)(long long)g_0000000149977690[nArg6](nArg2, pArg1, pArg9, 0, nArg3, nArg4, nArg5);
    else
        return sub_000000014063C170(pArg1, nArg2, nArg3, nArg4, nArg5, g_0000000149977690[nArg6], nArg7, nArg8);
}

// 0x00000001407067B0
void sub_00000001407067B0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, short* pArg8, short* pArg9, int nArg10)
{
    if (nArg10 <= 0)
        return;
    if (pArg8[0] >= 0 && pArg9[0] > 0)
    {
        sub_000000014063C2A0(pArg1, nArg5, nArg6);
        for (int nLocal1 = 0; nLocal1 < nArg10; ++nLocal1)
        {
            if (pArg8[nLocal1] < 0 || pArg9[nLocal1] <= 0)
                break;
            sub_00000001407066A0((Object_14063C170*)pArg1, pArg8[nLocal1], nArg2, nArg3, nArg4, pArg9[nLocal1], nArg5, nArg6, pArg7);
        }
    }
}

// 0x0000000140706900
void sub_0000000140706900(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, int nArg9)
{
    sub_00000001407067B0(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, nullptr, (short*)pArg7, (short*)pArg8, nArg9);
}

// 0x0000000140706980
void* sub_0000000140706980(void* pArg1, int nArg2, int nArg3, Object_140706980_1* pArg4, int nArg5)
{
    Object_140706980 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    memset(&tLocal2, 0, 152);
    tLocal2.n7C = 1;
    tLocal2.n80 = pArg4->n14;
    tLocal2.n00 = 33;
    tLocal2.p08 = pArg1;
    tLocal2.n24 = pArg4->n04;
    tLocal2.n28 = pArg4->n08;
    if (pArg4->n20 != -1 && pArg4->n24 != 6)
    {
        void* pLocal3 = UnitGetFromId(pArg4->n20, pArg4->n24);
        if (pLocal3)
        {
            tLocal2.n24 = UnitGetGameX((UNIT*)pLocal3);
            tLocal2.n28 = UnitGetGameY((UNIT*)pLocal3);
        }
    }
    tLocal2.n2C = pArg4->n0C;
    tLocal2.n30 = pArg4->n10;
    void* pLocal4 = 0;
    if (pArg4->n18 != -1 && pArg4->n1C != 6)
    {
        pLocal4 = UnitGetFromId(pArg4->n18, pArg4->n1C);
        if (pLocal4)
        {
            tLocal2.n2C = UnitGetGameX((UNIT*)pLocal4);
            tLocal2.n30 = UnitGetGameY((UNIT*)pLocal4);
        }
        tLocal2.n00 |= 32;
    }
    tLocal2.n3C = nArg2;
    tLocal2.n40 = pArg4->n31;
    tLocal2.n68 = nArg3;
    tLocal2.n20 = pArg4->n28;
    tLocal2.n74 = pArg4->n3C;
    tLocal2.n70 = pArg4->n40;
    *(Object_140706980_2*)(&tLocal2.n84) = *(Object_140706980_2*)(&pArg4->n4C);
    void* pLocal1 = sub_000000014061AB90(&tLocal2, 0);
    if (!pLocal1)
    {
        return 0;
    }
    sub_00000001409FBCC0(pLocal1, pArg4->n30, pArg4->n2C);
    if (pArg4->n32)
    {
        STATLIST_SetUnitStat((UNIT*)pLocal1, 328, pArg4->n32, 0);
    }
    MISSILE_SetCurrentFrame((UNIT*)pLocal1, pArg4->n26);
    if (nArg5 == -1)
    {
        int nLocal5 = UNITS_GetFrameCount((UNIT const*)pLocal1);
        void* pLocal6 = UNITS_GetSeed((UNIT*)pLocal1);
        int nLocal7 = sub_0000000140491100(pLocal6, nLocal5);
        sub_00000001409F5610((UNIT*)pLocal1, nLocal7);
    }
    sub_00000001409F5610((UNIT*)pLocal1, nArg5);
    sub_0000000140AF7E30((UNIT*)pLocal1, (Object_140AF7E30_1*)(&pArg4->n34));
    sub_0000000140AF7FD0((UNIT*)pLocal1, (Object_140AF7FD0_1*)(&pArg4->n38));
    int nLocal8 = pArg4->n48;
    int nLocal9 = pArg4->n44;
    void* pLocal10 = UNITS_GetSeed((UNIT*)pLocal1);
    sub_0000000140A3EC50((Object_140A3EC50*)pLocal10, nLocal9, nLocal8);
    if (sub_0000000140AF4A70(pLocal1) && pLocal4)
    {
        MISSILE_SetHomeType((UNIT*)pLocal1, (UNIT*)pLocal4);
    }
    return pLocal1;
}

// 0x0000000140706D60
void sub_0000000140706D60(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (UnitIsDead((UNIT*)pArg2) && sub_00000001409D2DB0(pArg2, nArg3))
    {
        return;
    }
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
}

// 0x0000000140706DC0
int sub_0000000140706DC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    if (!StatsGetState(pArg1, 216))
    {
        if (pLocal2->wPrgOverlay > 0 && pLocal2->wPrgOverlay < DataTablesGetNumOverlays(nLocal1))
            sub_000000014053BCA0(pArg1, pLocal2->wPrgOverlay, 2, 0, 0, 0, 0);
        if (pLocal2->n164 > 0)
            SOUNDINST_PlaySound(pLocal2->n164, nullptr, 0, 0, 0);
    }
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 216);
    if (!pLocal4)
    {
        int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xCA7);
        int nLocal6 = UnitGetType(pArg1);
        pLocal4 = (D2StatListStrc*)sub_0000000140914660(2, 20, nLocal6, nLocal5);
        if (!pLocal4)
            return 0;
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal4, 1);
        sub_0000000140915950((Object_140915950*)pLocal4, (void*)sub_000000014070A1A0);
        sub_0000000140914A40(pLocal4, 216);
        SKILLS_GetPassiveState(pArg1, 216, 1);
    }
    else
    {
        UNITS_SetAnimationFrame(pArg1, 8);
        UNITS_SetFrameCount(pArg1, 7);
        sub_00000001409164B0(pLocal4, 7);
    }
    return 1;
}

// 0x0000000140707000
int sub_0000000140707000(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = pLocal2->an140[0];
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1))
    {
        int nLocal4;
        int nLocal5;
        if (!sub_0000000140704960(pArg1, &nLocal5, &nLocal4))
            return 0;
        int nLocal6 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg2, nArg3);
        nLocal6 = nLocal6 < 1 ? 1 : nLocal6;
        D2MissileStrc tLocal7;
        memset(&tLocal7, 0, sizeof(D2MissileStrc));
        tLocal7.nFlags = 0x8020;
        tLocal7.n20 = nLocal3;
        tLocal7.p08 = pArg1;
        tLocal7.p10 = pArg1;
        tLocal7.n3C = nArg2;
        tLocal7.n40 = nArg3;
        tLocal7.nDX = nLocal5;
        tLocal7.nDY = nLocal4;
        tLocal7.n5C = nLocal6;
        sub_000000014061AB90(&tLocal7, 0);
    }
    if (UnitGetControl(UnitGetControlIndex()) != pArg1 && StatsGetState(pArg1, 216))
    {
        Object_140707000 tLocal8;
        if ((tLocal8.p00 = pArg1)->hAnimSequence)
        {
            UNITS_SetAnimationFrame(pArg1, 8);
            UNITS_SetFrameCount(pArg1, 7);
        }
        else
            sub_00000001409F5610(pArg1, UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1) - 2);
    }
    return 1;
}

// 0x0000000140707260
int sub_0000000140707260(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!(((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[6]))
        return 0;
    Object_140707260* pLocal3 = (Object_140707260*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal3)
        return 0;
    Object_140707260* pLocal4 = pLocal3;
    pLocal4->n34 = sub_0000000140369110();
    return 1;
}

// 0x0000000140707320
int sub_0000000140707320(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!(((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[6]))
        return 0;
    Object_140707320* pLocal3 = (Object_140707320*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal3)
        return 0;
    Object_140707320* pLocal4 = pLocal3;
    unsigned int nLocal5 = sub_000000014070A1E0(nLocal1, pLocal4->n34, pArg1, pLocal2, nArg2, nArg3);
    if (sub_0000000140369110() >= nLocal5)
    {
        if (((unsigned char*)&pLocal2->anFlags)[1] & gdwBitMasks[0] || !UnitIsInTown(pArg1))
        {
            UNITS_SetFlag(pArg1, 0x20000000, 1);
            SKILLS_DoClientSkill(pArg1, nArg2, nArg3, 0, 1);
            UNITS_SetFlag(pArg1, 0x20000000, 0);
        }
        pLocal4->n34 = sub_0000000140369110();
    }
    return 1;
}

// 0x00000001407074A0
void sub_00000001407074A0(void* pArg1, Object_1407074A0* pArg2, int nArg3, int nArg4, Object_1407074A0_1* pArg5, void* pArg6)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 4);
    int nLocal2 = pArg2->n24;
    int nLocal3 = pArg2->n28;
    int nLocal4 = 0;
    for (; nLocal4 < nArg4; ++nLocal4)
    {
        int nLocal5;
        int nLocal6;
        switch (nLocal1)
        {
        case 0:
        {
            nLocal5 = -16;
            nLocal6 = -16;
            break;
        }
        case 1:
        {
            nLocal5 = -16;
            nLocal6 = 16;
            break;
        }
        case 2:
        {
            nLocal5 = 16;
            nLocal6 = 16;
            break;
        }
        case 3:
        {
            nLocal5 = 16;
            nLocal6 = -16;
            break;
        }
        default:
        {
            nLocal5 = 0;
            nLocal6 = 0;
        }
        }
        nLocal1 = (nLocal1 + 1) % 4;
        pArg2->n24 = nLocal2 + sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nArg3 << 1) - nArg3;
        pArg2->n28 = nLocal3 + sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nArg3 << 1) - nArg3;
        pArg2->n2C = pArg2->n24 + nLocal5;
        pArg2->n30 = pArg2->n28 + nLocal6;
        pArg2->n70 = 8;
        pArg2->n74 = nLocal1 * 16;
        void* pLocal7 = sub_000000014061AB90(pArg2, 0);
        if (pArg5 != pArg6)
        {
            pArg5->p00 = pLocal7;
            pArg5 = pArg5 + 1;
        }
    }
}

// 0x00000001407076B0
void sub_00000001407076B0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg2));
    if (pLocal2->n158)
    {
        void* pLocal3 = DLIGHTMAP_MakeLightEntry(pArg1, 1, 1, 255, pLocal2->n15A, pLocal2->n15B, pLocal2->n15C);
        DLIGHTMAP_SetLightSize(pLocal3, pLocal2->n158);
        void* pLocal4 = SKILLS_SwapSkillListLight(pArg1, pLocal3);
        if (pLocal4)
            DLIGHTMAP_ReleaseLight(pLocal4);
    }
}

// 0x0000000140707790
int SKILLS_CanThrow(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    if (UnitGetType(pArg1))
        return 1;
    UNIT* pLocal1 = Weapon(pArg1);
    int nLocal2 = 1;
    if (!pLocal1)
        return 1;
    if (ITEMS_GetAmmoType(pLocal1))
    {
        nLocal2 = 0;
        if (!sub_00000001409D54B0(UNITS_GetUsedSkill(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 167) && sub_0000000140912590(pLocal1, 157, 0))
            return 1;
    }
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"), 176);
    if (!pLocal3)
        return 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 4);
    if (pLocal4)
    {
        int nLocal5 = 1;
        if (nLocal2 != 0 && pLocal4 != pLocal1)
            nLocal5 = 0;
        if (nLocal5 != 0 && (ITEMS_CheckIfStackable(pLocal4) || ITEMS_CheckIfThrowable(pLocal4) || sub_0000000140912590(pLocal4, 125, 0)))
            return ITEMS_CanItemBeUsedForThrowSkill(pLocal4);
    }
    UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal3, 5);
    if (pLocal6)
    {
        int nLocal7 = 1;
        if (nLocal2 != 0 && pLocal6 != pLocal1)
            nLocal7 = 0;
        if (nLocal7 != 0 && (ITEMS_CheckIfStackable(pLocal6) || ITEMS_CheckIfThrowable(pLocal6) || sub_0000000140912590(pLocal6, 125, 0)))
            return ITEMS_CanItemBeUsedForThrowSkill(pLocal6);
    }
    return 0;
}

// 0x0000000140707990
int sub_0000000140707990(void* pArg1)
{
    int nLocal1 = 0;
    COMPOSIT_GetWeaponClassId(pArg1, UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xAA6), &nLocal1, -1, 1);
    if (nLocal1 == 7)
        return 31;
    return 0;
}

// 0x0000000140707A00
void sub_0000000140707A00(void* pArg1, int nArg2)
{
    int nLocal1 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    nArg2 = 100 - nArg2;
    nLocal1 = nLocal1 * nArg2 / 100;
    sub_00000001409F5610((UNIT*)pArg1, nLocal1);
}

// 0x0000000140707A60
void sub_0000000140707A60(UNIT* pArg1)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB08);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(6, 50, nLocal2, nLocal1);
    if (pLocal3)
    {
        sub_0000000140915950(pLocal3, (void*)((void(*)(unsigned char, void*, int, void*))SKILLS_HandleMoveSkillEnd));
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
    }
}

// 0x0000000140707AF0
int sub_0000000140707AF0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 5;
    D2MissilesTxt* ptStats = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg2));
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
#line 2924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptStats);
    if (!pLocal3)
        return 0;
    sub_0000000140704960(pArg1, &nLocal5, &nLocal6);
    if (nLocal5 == 0 || nLocal6 == 0)
        return 0;
    nLocal4 = ptStats->nSize;
    return !COLLISION_CheckMaskWithSizeXY(pLocal3, nLocal5, nLocal6, nLocal4, nLocal4, nLocal2) ? 1 : 0;
}

// 0x0000000140707C10
int sub_0000000140707C10(UNIT* pUnit)
{
    return UNITS_GetMeleeRange(pUnit) + 4;
}

// 0x0000000140707C40
void sub_0000000140707C40(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB8E);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(4, 0, nLocal2, nLocal1);
    if (pLocal3)
    {
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
        StatListSetStat(nLocal4, pLocal3, 68, nArg2, 0);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xB94);
    }
}

// 0x0000000140707D00
bool sub_0000000140707D00(UNIT* pArg1, D2DynamicPathStrc* pArg2)
{
    bool bLocal1 = false;
    if (UnitGetType(pArg1) == 1 && sub_00000001409EB240(pArg2))
    {
        int nLocal2 = PATH_GetVelocity(pArg2);
        bLocal1 = PATH_CalculatePath(pArg2, pArg1, 0, 1) ? true : false;
        if (!bLocal1 && PATH_GetVelocity(pArg2) != nLocal2)
            PATH_SetVelocity(pArg2, nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xC59);
    }
    if (!bLocal1)
        bLocal1 = PATH_CalculatePath(pArg2, pArg1, 0, 1) ? true : false;
    return bLocal1;
}

// 0x0000000140707E00
static int SKILLS_GetAttackMode(UNIT* pArg1)
{
    int nLocal1 = 7;
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    int nLocal3 = 1;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal2 && UnitGetType(pLocal2) == 1)
    {
        Object_140707E00* pLocal5 = (Object_140707E00*)((void*)sub_00000001403A83B0(nLocal4, UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 274)));
        if (pLocal5->n0B == 2)
        {
            nLocal1 = 8;
            nLocal3 = 0;
        }
        if (pLocal5->n0B == 1)
            nLocal3 = 0;
    }
    if (COMPOSITIsRangedAttack(pArg1))
    {
        nLocal1 = 7;
        nLocal3 = 0;
    }
    void* pLocal6;
    int nLocal7;
    int nLocal8;
    if (!INVENTORY_GetEquippedWeapon(UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"), 294), &pLocal6, &nLocal7, &nLocal8))
    {
        nLocal1 = 7;
        nLocal3 = 0;
    }
    if (nLocal3 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64) < 32)
        nLocal1 = 8;
    return nLocal1;
}

// 0x0000000140707F50
static int SKILLS_CheckSkillTarget(UNIT* pArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
    if (!pLocal3)
        return 0;
    if (!(((unsigned char*)&pLocal3->anFlags)[2] & gdwBitMasks[5]))
        return 1;
    if (UnitGetType(pLocal1) == 1 && UnitGetMode((UNIT const*)pLocal1) == 12)
    {
        if (((unsigned char*)&pLocal3->anFlags)[3] & gdwBitMasks[0])
            return 1;
        return 0;
    }
    return 1;
}

// 0x0000000140708050
int SKILLS_IsAlliedUnit(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 397);
    if (UnitGetType((UNIT*)pArg2) == 1)
    {
        nLocal1 = ROSTERPETS_FindRosterIndex(nLocal1);
        if (nLocal1 == -1)
        {
            return 0;
        }
    }
    if (!ROSTER_IsSameParty(UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 408), nLocal1))
    {
        return 0;
    }
    return 1;
}

// 0x00000001407080E0
int SKILLS_CanScanUnit(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    D2MissilesTxt* ptMissile;
    int nLocal1;
    unsigned int nLocal2;
    unsigned int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg2))
    {
    case 0:
        if (!(nArg3 & 1))
            return 0;
        nLocal3 = UnitGetMode((UNIT const*)pArg2);
        if (nArg3 & 0x1000)
        {
            if (nLocal3 != 17)
                return 0;
        }
        else if (nLocal3 == 17 || nLocal3 == 0)
            return 0;
        break;
    case 1:
        if (!(nArg3 & 2))
            return 0;
        nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nArg3 & 0x1000)
        {
            if (nLocal2 != 12)
                return 0;
        }
        else if (nLocal2 == 12 || nLocal2 == 0)
            return 0;
        if (nArg3 & 4 && !MONSTERS_IsUndead(pArg2))
            return 0;
        if (nArg3 & 0x4000 && MONSTERS_IsBoss(nullptr, pArg2))
            return 0;
        if (nArg3 & 0x40000 && MONSTERS_IsPrimeEvil(pArg2))
            return 0;
        break;
    case 2:
        if (!(nArg3 & 0x10))
            return 0;
        break;
    case 3:
        if (!(nArg3 & 8))
            return 0;
        nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 505);
        nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        ptMissile = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal4, nLocal1));
#line 506 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptMissile);
        if (!ptMissile || ptMissile->an24[0] & gdwBitMasks[1])
            return 0;
        break;
    case 4:
        if (!(nArg3 & 0x20))
            return 0;
        break;
    default:
        return 0;
    }
    if (nArg3 & 0x80 && !sub_00000001409F4750(pArg2))
        return 0;
    if (nArg3 & 0x400 && !sub_00000001409F47B0(pArg2))
        return 0;
    if (nArg3 & 0x100 && DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 0;
    if (nArg3 & 0x10000)
    {
        if (!SKILLS_IsAlliedUnit(pArg1, pArg2))
            return 0;
        if (UnitGetType(pArg2) == 1)
        {
            int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 544);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_1407080E0* pLocal7 = (Object_1407080E0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal6, nLocal5));
            if (!pLocal7 || pLocal7->an3C[1] & gdwBitMasks[0])
                return 0;
        }
    }
    if (nArg3 & 0x8000 && !CUNIT_IsHostileTo(pArg1, pArg2, -1))
        return 0;
    int nLocal8;
    if (nArg3 & 0x20000 && !(nLocal8 = sub_00000001409F6A00(pArg1, pArg2), UNITS_IsInMeleeRange(pArg1, pArg2, nLocal8, nullptr)))
        return 0;
    int nLocal9;
    if (nArg3 & 0x100000 && !(nLocal9 = sub_00000001409F6B20(pArg1), UNITS_IsInMeleeRange(pArg1, pArg2, nLocal9, nullptr)))
        return 0;
    void* pLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    if (nArg3 & 0x80000 && !(nLocal14 = sub_00000001403690C0(), (nLocal13 = UnitGetType(pArg2), (nLocal12 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 576), (nLocal11 = GetUnitCastId(pArg1), (pLocal10 = sub_000000014036B3B0(), sub_00000001409A1EA0(pLocal10, nLocal11, nLocal12, nLocal13, nLocal14)))))))
        return 0;
    if (nArg3 & 0x200)
    {
        ROOM* pLocal15 = UnitGetRoom(pArg1);
        if (!pLocal15)
            return 0;
        if (!UnitGetRoom(pArg2))
            return 0;
        Object_1407080E0_1 tLocal16;
        tLocal16.n00 = UnitGetGameX(pArg1);
        tLocal16.n04 = UnitGetGameY(pArg1);
        Object_1407080E0_2 tLocal17;
        tLocal17.n00 = UnitGetGameX(pArg2);
        tLocal17.n04 = UnitGetGameY(pArg2);
        if (sub_0000000140A36AA0(pLocal15, &tLocal16, &tLocal17, 4))
            return 0;
    }
    return 1;
}

// 0x00000001407086F0
static int SKILLS_IsPointNearRoom(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1407086F0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
    if (nArg2 + nArg4 >= tLocal1.n00)
        return nArg3 + nArg4 < tLocal1.n04 && nArg3 - nArg4 > tLocal1.n04 + tLocal1.n0C ? 0 : 1;
    else if (nArg2 - nArg4 <= tLocal1.n00 + tLocal1.n08)
        return nArg3 + nArg4 < tLocal1.n04 && nArg3 - nArg4 > tLocal1.n04 + tLocal1.n0C ? 0 : 1;
    return 0;
}

// 0x0000000140708800
static int SKILLS_ScanCountCallback(Object_140708800* pArg1, void* pArg2)
{
    int* pLocal1 = pArg1->p10;
    ++*pLocal1;
    return 1;
}

// 0x0000000140708840
static int SKILLS_ScanFindCallback(Object_140708840_1* pArg1, UNIT* pArg2)
{
    Object_140708840* pLocal1 = pArg1->p10;
    unsigned int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 789);
    if (nLocal2 > pLocal1->n1C && nLocal2 < pLocal1->n08)
    {
        pLocal1->n08 = nLocal2;
        pLocal1->p00 = pArg2;
    }
    else if (nLocal2 <= pLocal1->n18)
    {
        pLocal1->n18 = nLocal2;
        pLocal1->p10 = pArg2;
    }
    ++pLocal1->n20;
    return 1;
}

// 0x0000000140708900
int SKILLS_CheckWeaponStart(UNIT* pArg1, int nArg2, int nArg3)
{
    if (COMPOSITIsRangedAttack(pArg1))
    {
        if (!SKILLS_CanThrow(pArg1))
            return 0;
    }
    else
    {
        UNIT* pLocal1 = Weapon(pArg1);
        if (pLocal1 && ITEMSIsA(pLocal1, 38))
            return 0;
    }
    if (GameIsSinglePlayer())
        sub_0000000140BC6980(pArg1);
    return 1;
}

// 0x0000000140708990
int SKILLS_CheckThrowStart(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!SKILLS_CanThrow(pArg1))
        return 0;
    UNIT* pLocal1 = Weapon(pArg1);
    if (!pLocal1)
        return 0;
    return 1;
}

// 0x00000001407089E0
int SKILLS_CheckPetTarget(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    if (UnitGetType(pLocal1) != 1)
        return 0;
    int nLocal2 = ROSTERPETS_FindRosterIndex(UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 920));
    if (nLocal2 != UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 921))
        return 0;
    int nLocal3 = ROSTER_GetPetType(UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 926));
    D2PetTypeTxt* pLocal4 = (D2PetTypeTxt*)((unsigned long long)sub_0000000140512730(UnitGetGameVersion((UNIT const*)pArg1), nLocal3));
    if (!pLocal4)
        return 0;
    if (!(pLocal4->an04[0] & gdwBitMasks[3]))
        return 0;
    return 1;
}

// 0x0000000140708B10
int SKILLS_UseBowOrCallTarget(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    if (COMPOSITIsRangedAttack(pArg1))
    {
        int nLocal1 = sub_00000001409D9CC0(pArg1, &nArg3);
        if (nLocal1 != -1)
        {
            int nLocal2 = GetUnitCastId(pArg1);
            int nLocal3 = nArg3;
            sub_0000000140704FD0(pArg1, nLocal1, nArg2, nLocal3, nLocal2);
        }
    }
    else
        sub_0000000140717C60(pArg1, UnitGetEnemy(pArg1));
    return 1;
}

// 0x0000000140708BC0
int SKILLS_ThrowWeapon(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal1 = Weapon(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = ITEMS_GetMissileType(pLocal1);
    if (ITEMSGetType(pLocal1) == 38)
    {
        int nLocal3;
        int nLocal4;
        sub_0000000140704960(pArg1, &nLocal3, &nLocal4);
        int nLocal5 = GetUnitCastId(pArg1);
        int nLocal6 = nLocal4;
        int nLocal7 = nLocal3;
        MISSILE_SubmitOffsetRequest(pArg1, nLocal2, 0, 0, nLocal7, nLocal6, nArg2, 1, nLocal5, 0);
    }
    else
        sub_0000000140704FD0(pArg1, nLocal2, nArg2, 1, GetUnitCastId(pArg1));
    return 1;
}

// 0x0000000140708CF0
static void sub_0000000140708CF0(UNIT* pArg1, int nArg2, int nArg3)
{
#line 1228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pArg1 == UnitGetControl(UnitGetControlIndex()), "hPlayer == UnitGetControl()");
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    int nLocal2;
    if (pLocal1 && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x4D1) == nArg2 && (nLocal2 = SkillsGetItemId(pLocal1)) != -1)
        return;
    int nLocal3 = sub_00000001409DC8E0(UnitGetGameVersion((UNIT const*)pArg1), nArg2, nArg3);
    if (nLocal3 <= 0)
        return;
    if (StatsGetState(pArg1, 114))
        return;
    if (StatsGetCurrentStat(pArg1, 8, 0) < nLocal3)
        return;
    if (g_0000000149E9FCD1)
        return;
    if (sub_00000001404A07E0(pArg1, -nLocal3))
        sub_0000000140912830(pArg1, 8, -nLocal3, 0);
}

// 0x0000000140708E30
static unsigned char sub_0000000140708E30(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x4FC);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140708E30* pLocal3 = (Object_140708E30*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (pLocal3)
        nArg2 = *(int*)bcMax((int*)(&pLocal3->n50), &nArg2);
    return sub_00000001409D8BF0(pArg1, nArg2);
}

// 0x0000000140708EC0
static bool sub_0000000140708EC0(void* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140367DA0();
    int nLocal2 = sub_00000001409D8CF0(pArg1, pArg3, nLocal1);
    if (nLocal2 >= 0)
    {
        int nLocal3 = (nLocal2 - nLocal1) / 40;
        sub_00000001409164B0(pArg3, nLocal3);
    }
    return nLocal2 == -1;
}

// 0x0000000140708F50
static void sub_0000000140708F50(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"), 0x513);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140708F50* pLocal3 = (Object_140708F50*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (pLocal3)
        nArg2 = *(int*)bcMax((int*)(&pLocal3->n50), (int*)(&nArg2));
    int nLocal4 = sub_0000000140367DA0() + nArg2 * 40;
    int nLocal5 = sub_00000001409D8F40(pArg1, nLocal4, nArg3, (void*)sub_0000000140708EC0);
    if (nLocal5 != 0)
    {
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 185);
        if (pLocal6)
            sub_00000001409164B0(pLocal6, nArg2);
    }
}

// 0x0000000140709030
static bool sub_0000000140709030(D2SkillsTxt* pArg1)
{
    return pArg1->wSrvStFunc >= 1 && pArg1->wSrvStFunc <= 68;
}

// 0x0000000140709080
static int SKILLS_StartClientSkill(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    if (pLocal2->n2D0 == 3 && sub_00000001409DA2F0((UNIT*)pArg1))
    {
        sub_000000014053D890((UNIT*)pArg1);
    }
    int nLocal4;
    int nLocal3;
    if (pLocal2->nSelectProc && sub_0000000140704960((UNIT*)pArg1, &nLocal3, &nLocal4))
    {
        int nLocal5;
        switch (pLocal2->nSelectProc)
        {
        case 1:
        {
            nLocal5 = 4;
            break;
        }
        case 2:
        {
            nLocal5 = 0x1C09;
            break;
        }
        case 3:
        {
            nLocal5 = 384;
            break;
        }
        case 4:
        {
            nLocal5 = 0x804;
            break;
        }
        case 5:
        {
            nLocal5 = 0x805;
            break;
        }
        default:
            return 0;
        }
        if (!SKILLS_TestLineToUnit(nLocal3, nLocal4, (UNIT*)pArg1, nLocal5))
        {
            return 0;
        }
    }
    if (!SKILLS_CheckSkillTarget((UNIT*)pArg1, nArg2))
    {
        return 0;
    }
    void* pLocal6 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal6 || sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x584) != nArg2)
    {
        pLocal6 = sub_00000001409D4A50(pArg1, nArg2, nArg3);
        if (!pLocal6)
        {
            SKILLS_AddSkill((UNIT*)pArg1, nArg2);
            pLocal6 = sub_00000001409D4A50(pArg1, nArg2, nArg3);
            if (pLocal6 && pArg1 == UnitGetControl(UnitGetControlIndex()) && nArg3 == -1)
            {
                SKILLS_SetFlags((D2SkillStrc*)pLocal6, 8);
            }
            int nLocal7;
            if (nArg4 > (nLocal7 = DataTablesGetSkillMax(nLocal1, nArg2)))
            {
                SKILLS_AssignSkill((UNIT*)pArg1, nArg2, nLocal7, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x593);
                sub_00000001409D8A20(pArg1, nArg2, nArg4 - nLocal7);
            }
            else
            {
                SKILLS_AssignSkill((UNIT*)pArg1, nArg2, nArg4, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x598);
            }
        }
        if (!pLocal6)
        {
            return 0;
        }
        UNITS_SetUsedSkill((UNIT*)pArg1, pLocal6, sub_000000014036B240());
    }
    if (nArg3 != -1)
    {
        int nLocal10;
        int nLocal9;
        int nLocal8;
        if (SKILLS_GetSkillInfo((D2SkillStrc*)pLocal6, &nLocal8, &nLocal9, &nArg4, &nLocal10))
        {
            if (!nLocal10)
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    void* pLocal11;
    if (pArg1 == (pLocal11 = UnitGetControl(UnitGetControlIndex())) || (sub_00000001409F5900(pArg1) && sub_000000014060FB00((int*)pArg1) == pLocal11))
    {
        int nLocal12 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal6, 1, 0);
#line 1466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(nLocal12 == nArg4, "clientLevel == nLevel");
        nArg4 = nLocal12;
    }
    else
    {
        int nLocal13;
        if (nArg4 > (nLocal13 = DataTablesGetSkillMax(nLocal1, nArg2)))
        {
            SKILLS_AssignSkill((UNIT*)pArg1, nArg2, nLocal13, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x5C6);
            sub_00000001409D8A20(pArg1, nArg2, nArg4 - nLocal13);
        }
        else
        {
            SKILLS_AssignSkill((UNIT*)pArg1, nArg2, nArg4, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x5CB);
            sub_00000001409D8A20(pArg1, nArg2, 0);
        }
#line 1489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT_MESSAGE(SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal6, 1, 1) == nArg4, "SkillsGetLevel(hUnit, hSkill, TRUE, true) == nLevel", "Setting the skill level received from server seems to have failed");
    }
    void* pLocal14 = UnitGetEnemy((UNIT*)pArg1);
    if (pLocal14 && !(pLocal2->anFlags[3] & ((int*)gdwBitMasks)[2]) && CUNIT_IsTargetBlocked((UNIT*)pArg1, (UNIT*)pLocal14, -1))
    {
        return 0;
    }
    if (!(pLocal2->anFlags[1] & ((int*)gdwBitMasks)[0]))
    {
        void* pLocal15 = UnitGetRoom((UNIT*)pArg1);
        if (DungeonTestRoomTown((Room*)pLocal15))
        {
            UNITS_SetUsedSkill((UNIT*)pArg1, 0, -1);
            Object_140709080_1 tLocal16;
            memset(&tLocal16, 0, 56);
            sub_000000014049C1C0(7, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal16), 0, 0);
            if (pArg1 == UnitGetControl(UnitGetControlIndex()))
            {
                UNITSND_PlayPlayerSpeech(pArg1, 25);
            }
            return 0;
        }
    }
    unsigned char nLocal17 = (unsigned char)UnitGetType((UNIT*)pArg1);
    int nLocal18 = 1;
    if (!nLocal17)
    {
        if (!nArg2)
        {
            nLocal18 = SKILLS_GetAttackMode((UNIT*)pArg1);
        }
        else
        {
            nLocal18 = SKILLS_GetSkillModeFromUnit(pArg1, (Object_1409D4600*)pLocal6);
        }
    }
    else
    {
        nLocal18 = SKILLS_GetSkillModeFromUnit(pArg1, (Object_1409D4600*)pLocal6);
    }
    int nLocal19 = 0;
    if (nLocal18)
    {
        nLocal19 = sub_000000014049CDA0(pArg1, nLocal18);
    }
    else
    {
        if (!StatsGetState((UNIT*)pArg1, 12) || !(pLocal2->anFlags[1] & ((int*)gdwBitMasks)[3]))
        {
            if (!UnitGetType((UNIT*)pArg1))
            {
                nLocal19 = sub_000000014049CDA0(pArg1, 1);
            }
            else
            {
                if (UnitGetType((UNIT*)pArg1) == 1)
                {
                    nLocal19 = sub_000000014049CDA0(pArg1, 1);
                }
            }
        }
    }
    if (nLocal19)
    {
        sub_000000014049CDE0((UNIT*)pArg1, nLocal18);
    }
    int nLocal20 = 1;
    if (pLocal2->n148 >= 0 && pLocal2->n148 < g_00000001499778D0 && ((long long*)g_00000001499776A0)[(long long)pLocal2->n148])
    {
        nLocal20 = ((int (*)(void*, int, int))((void*)((long long*)g_00000001499776A0)[(long long)pLocal2->n148]))(pArg1, nArg2, nArg4);
        if (!nLocal20)
        {
            UNITS_SetUsedSkill((UNIT*)pArg1, 0, -1);
            if (!UnitGetType((UNIT*)pArg1))
            {
                sub_000000014049CD50(pArg1, 1);
            }
            else
            {
                if (UnitGetType((UNIT*)pArg1) == 1)
                {
                    sub_000000014049CD50(pArg1, 1);
                }
            }
        }
    }
    if (pArg1 == UnitGetControl(UnitGetControlIndex()) && nLocal20 && sub_0000000140709030(pLocal2) && !(pLocal2->anFlags[4] & ((int*)gdwBitMasks)[5]) && !nArg5)
    {
        sub_0000000140708CF0((UNIT*)pArg1, nArg2, nArg4);
    }
    int nLocal21 = !nLocal18 || nLocal18 == UnitGetMode((UNIT const*)pArg1);
    if (nLocal20 && nLocal19 && nLocal21)
    {
        sub_00000001404B0730(pArg1, nLocal18, 0);
    }
    if ((nLocal20 && nLocal21) || !(pLocal2->anFlags[1] & ((int*)gdwBitMasks)[4]))
    {
        short nLocal22 = (short)(*(unsigned short*)&pLocal2->n152);
        if (nArg3 != -1 && pLocal2->n17A > 0)
        {
            nLocal22 = pLocal2->n17A;
        }
        if (nLocal22 > 0)
        {
            if (pLocal2->anFlags[1] & ((int*)gdwBitMasks)[5])
            {
                int nLocal23 = UNITS_GetHitClass((UNIT*)pArg1);
                int nLocal24 = (unsigned int)(UNITSND_GetAnimRate(pArg1, nLocal23) - 3) < 0 ? 0 : UNITSND_GetAnimRate(pArg1, nLocal23) - 3;
                SOUNDINST_PlaySound(nLocal22, (UNIT*)pArg1, nLocal24, 0, 0);
            }
            else
            {
                SOUNDINST_PlaySound(nLocal22, (UNIT*)pArg1, 0, 0, 0);
            }
        }
        if (pLocal2->anFlags[1] & ((int*)gdwBitMasks)[6])
        {
            int nLocal25 = sub_00000001404B01C0(pArg1, UNITS_GetHitClass((UNIT*)pArg1));
            if (nLocal25)
            {
                int nLocal26 = UNITS_GetHitClass((UNIT*)pArg1);
                int nLocal27 = (unsigned int)UNITSND_GetAnimRate(pArg1, nLocal26) < 0 ? 0 : UNITSND_GetAnimRate(pArg1, nLocal26);
                SOUNDINST_PlaySound(nLocal25, (UNIT*)pArg1, nLocal27, 0, 0);
            }
        }
        nLocal22 = (short)pLocal2->n154;
        if (nArg3 != -1 && pLocal2->n17A > 0)
        {
            nLocal22 = 0;
        }
        if (nLocal22 > 0 && !UnitGetType((UNIT*)pArg1) && UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x674) == (*(unsigned char*)&pLocal2->nCharClass))
        {
            if (pLocal2->anFlags[1] & ((int*)gdwBitMasks)[5])
            {
                int nLocal28 = UNITS_GetHitClass((UNIT*)pArg1);
                int nLocal29 = (unsigned int)(UNITSND_GetAnimRate(pArg1, nLocal28) - 3) < 0 ? 0 : UNITSND_GetAnimRate(pArg1, nLocal28) - 3;
                SOUNDINST_PlaySound(nLocal22, (UNIT*)pArg1, nLocal29, 0, 0);
            }
            else
            {
                SOUNDINST_PlaySound(nLocal22, (UNIT*)pArg1, 0, 0, 0);
            }
        }
        int nLocal30 = pLocal2->n15C;
        if (nArg3 != -1 && pLocal2->n17C > 0)
        {
            nLocal30 = pLocal2->n17C;
        }
        if (nLocal30 > 0 && nLocal30 < DataTablesGetNumOverlays(nLocal1) && !GFX_HasOverlay(pArg1, nLocal30))
        {
            sub_000000014053BCA0(pArg1, nLocal30, 2, 0, 0, 0, 0);
        }
        if (nLocal20 && pLocal2->n13E > 0)
        {
            sub_00000001407076B0((UNIT*)pArg1, pLocal2->n13E);
        }
    }
    if (nLocal20 && sub_0000000140336790())
    {
        int nLocal31 = sub_000000014039CF70((UNIT*)pArg1);
        if (nLocal31 != -1)
        {
            void* pLocal32 = sub_000000014051D4C0();
            sub_000000014051F280((Object_14051F280*)pLocal32, nLocal31, 4, nArg2);
        }
    }
    return nLocal20;
}

// 0x0000000140709F30
static void SKILLS_SpawnRing(Object_140709F30_1* pArg1, Object_140709F30* pArg2)
{
    int nLocal1 = 64;
    if (pArg2)
    {
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1->p08)), 6))
            {
                pArg1->n2C = g_0000000145C7D4A0[nLocal2];
                pArg1->n30 = g_0000000145C7D5E0[nLocal2];
                sub_000000014061AB90(pArg1, (unsigned int)nLocal2);
            }
            else
            {
                pArg2->n2C = g_0000000145C7D4A0[nLocal2];
                pArg2->n30 = g_0000000145C7D5E0[nLocal2];
                sub_000000014061AB90(pArg2, (unsigned int)nLocal2);
            }
        }
        return;
    }
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        pArg1->n2C = g_0000000145C7D4A0[nLocal3];
        pArg1->n30 = g_0000000145C7D5E0[nLocal3];
        if (pArg1->n20 == 176)
            pArg1->n00 ^= 0x4000;
        sub_000000014061AB90(pArg1, (unsigned int)nLocal3);
    }
}

// 0x000000014070A0A0
static void SKILLS_HandleMoveSkillEnd(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1 && !StatsGetState(pArg2, 18) && !(SKILLS_GetFlags(pLocal1) & 2))
    {
        int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xAE7);
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal2);
        if (!pLocal3)
            return;
        switch (pLocal3->wSrvDoFunc)
        {
        case 67:
            sub_000000014072C7D0(pArg2, nLocal2);
            break;
        case 77:
        case 78:
            sub_000000014072E630(pArg2);
            break;
        case 76:
            sub_000000014072E790(pArg2, nLocal2, 0);
        }
    }
}

// 0x000000014070A1E0
static int sub_000000014070A1E0(unsigned char nArg1, int nArg2, UNIT* pArg3, D2SkillsTxt* pArg4, int nArg5, int nArg6)
{
    unsigned int nLocal1 = sub_0000000140571070(sub_0000000140AE7590(nArg1, pArg3, (unsigned int)(pArg4->dwPeriodicDelayCalc), nArg5, nArg6));
    nLocal1 = nLocal1 > 5 ? nLocal1 : 5;
    nLocal1 *= 40;
    return (nArg2 + nLocal1 - 1) / nLocal1 * nLocal1 + 1;
}

// 0x000000014070BF50
bool sub_000000014070BF50(int nArg1)
{
    return (nArg1 & nArg1 - 1) == 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014070BFD0
