// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140A905C0;
struct Object_1419DA690;
struct Object_1419DDE00;
struct Object_140A90740;
struct Object_140A90740_1;
struct Object_140A90740_2;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A90740
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x15F];
    unsigned char n218;                 // 0x218
    char _unk0x219[0xB57];
    unsigned char nD70;                 // 0xD70
    char _unk0xD71[0x1E7];
    unsigned char nF58;                 // 0xF58
    char _unk0xF59[0x17];
    void* pF70;                         // 0xF70
    char _unk0xF78[0x18];
    unsigned char nF90;                 // 0xF90
    char _unk0xF91[0x1F];
    unsigned char nFB0;                 // 0xFB0
    char _unk0xFB1[0xAF];
    unsigned char n1060;                // 0x1060
    char _unk0x1061[0xD7];
    unsigned char n1138;                // 0x1138
    char _unk0x1139[0x8F];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x177];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x9F];
    unsigned char n13E0;                // 0x13E0
    char _unk0x13E1[0x1F];
    unsigned char n1400;                // 0x1400
    char _unk0x1401[0x12FF];
    unsigned char n2700;                // 0x2700
};
struct Object_140A90740_1
{
    void* _unk0x00[3];
};
struct Object_140A90740_2
{
    void* _unk0x00[3];
};

void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140947D90(void*);   // 0x0000000140947D90
void sub_0000000140948390(void*);   // 0x0000000140948390
void sub_0000000140A8FAD0(unsigned char, unsigned long long);   // 0x0000000140A8FAD0
void sub_0000000140A8FF50(unsigned char);   // 0x0000000140A8FF50
void sub_0000000140A905C0(unsigned char, void*, Object_140A905C0*, int);   // 0x0000000140A905C0
void* sub_0000000140AABA30(void*, unsigned char, void*, void*);   // 0x0000000140AABA30
void* sub_0000000140AADFD0(void*, unsigned char, void*, void*);   // 0x0000000140AADFD0
void sub_0000000140ABBCB0(void*, void*);   // 0x0000000140ABBCB0
void sub_0000000140ABC1F0(void*, void*);   // 0x0000000140ABC1F0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
unsigned char sub_00000001419DA690(Object_1419DDE00*, void*, Object_1419DA690*);   // 0x00000001419DA690

// 0x0000000140A90740
void sub_0000000140A90740(unsigned char nArg1)
{
    Object_140A90740* pLocal1 = (Object_140A90740*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Id", 19, 47, 0, &pLocal1->pF70},
        {"BaseId", 22, 0, 50, &pLocal1->pF70},
        {"NextInClass", 22, 0, 52, &pLocal1->pF70},
        {"NameStr", 24, 0, 54, (void*)sub_0000000140924FB0},
        {"DescStr", 24, 0, 56, (void*)sub_0000000140924FB0},
        {"Code", 9, 0, 68, nullptr},
        {"TransLvl", 4, 0, 136, nullptr},
        {"MonSound", 22, 0, 72, &pLocal1->nF90},
        {"UMonSound", 22, 0, 74, &pLocal1->nF90},
        {"MonStatsEx", 22, 0, 76, &pLocal1->nFB0},
        {"MonType", 22, 0, 80, &pLocal1->n1400},
        {"MonProp", 22, 0, 78, &pLocal1->n13E0},
        {"AI", 22, 0, 82, &pLocal1->n218},
        {"spawn", 22, 0, 84, &pLocal1->pF70},
        {"spawnx", 4, 0, 86, nullptr},
        {"spawny", 4, 0, 87, nullptr},
        {"spawnmode", 13, 0, 88, &pLocal1->nB8},
        {"minion1", 22, 0, 90, &pLocal1->pF70},
        {"minion2", 22, 0, 92, &pLocal1->pF70},
        {"PartyMin", 4, 0, 98, nullptr},
        {"PartyMax", 4, 0, 99, nullptr},
        {"Rarity", 4, 0, 100, nullptr},
        {"MinGrp", 4, 0, 101, nullptr},
        {"MaxGrp", 4, 0, 102, nullptr},
        {"sparsePopulate", 4, 0, 103, nullptr},
        {"Velocity", 3, 0, 104, nullptr},
        {"Run", 3, 0, 106, nullptr},
        {"Align", 4, 0, 135, nullptr},
        {"enabled", 29, 25, 60, nullptr},
        {"rangedtype", 29, 28, 60, nullptr},
        {"placespawn", 29, 23, 60, nullptr},
        {"isSpawn", 29, 0, 60, nullptr},
        {"isMelee", 29, 1, 60, nullptr},
        {"noRatio", 29, 2, 60, nullptr},
        {"SetBoss", 29, 4, 60, nullptr},
        {"BossXfer", 29, 5, 60, nullptr},
        {"boss", 29, 6, 60, nullptr},
        {"primeevil", 29, 7, 60, nullptr},
        {"opendoors", 29, 3, 60, nullptr},
        {"npc", 29, 8, 60, nullptr},
        {"interact", 29, 9, 60, nullptr},
        {"inventory", 29, 24, 60, nullptr},
        {"inTown", 29, 10, 60, nullptr},
        {"lUndead", 29, 11, 60, nullptr},
        {"hUndead", 29, 12, 60, nullptr},
        {"demon", 29, 13, 60, nullptr},
        {"flying", 29, 14, 60, nullptr},
        {"killable", 29, 15, 60, nullptr},
        {"switchai", 29, 16, 60, nullptr},
        {"noaura", 29, 27, 60, nullptr},
        {"nomultishot", 29, 17, 60, nullptr},
        {"nopreventmonsterheal", 29, 32, 60, nullptr},
        {"neverCount", 29, 18, 60, nullptr},
        {"petIgnore", 29, 19, 60, nullptr},
        {"deathDmg", 29, 20, 60, nullptr},
        {"genericSpawn", 29, 21, 60, nullptr},
        {"zoo", 29, 22, 60, nullptr},
        {"CannotDesecrate", 29, 30, 60, nullptr},
        {"CannotHerald", 29, 31, 60, nullptr},
        {"rightArmItemType", 15, 0, 128, &pLocal1->n1340},
        {"leftArmItemType", 15, 0, 130, &pLocal1->n1340},
        {"canNotUseTwoHandedItems", 29, 29, 60, nullptr},
        {"MissA1", 22, 0, 112, &pLocal1->n1138},
        {"MissA2", 22, 0, 114, &pLocal1->n1138},
        {"MissS1", 22, 0, 116, &pLocal1->n1138},
        {"MissS2", 22, 0, 118, &pLocal1->n1138},
        {"MissS3", 22, 0, 120, &pLocal1->n1138},
        {"MissS4", 22, 0, 122, &pLocal1->n1138},
        {"MissC", 22, 0, 124, &pLocal1->n1138},
        {"MissSQ", 22, 0, 126, &pLocal1->n1138},
        {"TreasureClass", 22, 0, 192, &pLocal1->nD70},
        {"TreasureClassChamp", 22, 0, 194, &pLocal1->nD70},
        {"TreasureClassUnique", 22, 0, 196, &pLocal1->nD70},
        {"TreasureClassQuest", 22, 0, 198, &pLocal1->nD70},
        {"TreasureClassDesecrated", 22, 0, 200, &pLocal1->nD70},
        {"TreasureClassDesecratedChamp", 22, 0, 202, &pLocal1->nD70},
        {"TreasureClassDesecratedUnique", 22, 0, 204, &pLocal1->nD70},
        {"TreasureClassHerald", 22, 0, 206, &pLocal1->nD70},
        {"TreasureClass(N)", 22, 0, 208, &pLocal1->nD70},
        {"TreasureClassChamp(N)", 22, 0, 210, &pLocal1->nD70},
        {"TreasureClassUnique(N)", 22, 0, 212, &pLocal1->nD70},
        {"TreasureClassQuest(N)", 22, 0, 214, &pLocal1->nD70},
        {"TreasureClassDesecrated(N)", 22, 0, 216, &pLocal1->nD70},
        {"TreasureClassDesecratedChamp(N)", 22, 0, 218, &pLocal1->nD70},
        {"TreasureClassDesecratedUnique(N)", 22, 0, 220, &pLocal1->nD70},
        {"TreasureClassHerald(N)", 22, 0, 222, &pLocal1->nD70},
        {"TreasureClass(H)", 22, 0, 224, &pLocal1->nD70},
        {"TreasureClassChamp(H)", 22, 0, 226, &pLocal1->nD70},
        {"TreasureClassUnique(H)", 22, 0, 228, &pLocal1->nD70},
        {"TreasureClassQuest(H)", 22, 0, 230, &pLocal1->nD70},
        {"TreasureClassDesecrated(H)", 22, 0, 232, &pLocal1->nD70},
        {"TreasureClassDesecratedChamp(H)", 22, 0, 234, &pLocal1->nD70},
        {"TreasureClassDesecratedUnique(H)", 22, 0, 236, &pLocal1->nD70},
        {"TreasureClassHerald(H)", 22, 0, 238, &pLocal1->nD70},
        {"TCQuestId", 4, 0, 240, nullptr},
        {"TCQuestCP", 4, 0, 241, nullptr},
        {"threat", 4, 0, 137, nullptr},
        {"aidel", 4, 0, 138, nullptr},
        {"aidel(N)", 4, 0, 139, nullptr},
        {"aidel(H)", 4, 0, 140, nullptr},
        {"aidist", 4, 0, 141, nullptr},
        {"aidist(N)", 4, 0, 142, nullptr},
        {"aidist(H)", 4, 0, 143, nullptr},
        {"aip1", 3, 0, 144, nullptr},
        {"aip1(N)", 3, 0, 146, nullptr},
        {"aip1(H)", 3, 0, 148, nullptr},
        {"aip2", 3, 0, 150, nullptr},
        {"aip2(N)", 3, 0, 152, nullptr},
        {"aip2(H)", 3, 0, 154, nullptr},
        {"aip3", 3, 0, 156, nullptr},
        {"aip3(N)", 3, 0, 158, nullptr},
        {"aip3(H)", 3, 0, 160, nullptr},
        {"aip4", 3, 0, 162, nullptr},
        {"aip4(N)", 3, 0, 164, nullptr},
        {"aip4(H)", 3, 0, 166, nullptr},
        {"aip5", 3, 0, 168, nullptr},
        {"aip5(N)", 3, 0, 170, nullptr},
        {"aip5(H)", 3, 0, 172, nullptr},
        {"aip6", 3, 0, 174, nullptr},
        {"aip6(N)", 3, 0, 176, nullptr},
        {"aip6(H)", 3, 0, 178, nullptr},
        {"aip7", 3, 0, 180, nullptr},
        {"aip7(N)", 3, 0, 182, nullptr},
        {"aip7(H)", 3, 0, 184, nullptr},
        {"aip8", 3, 0, 186, nullptr},
        {"aip8(N)", 3, 0, 188, nullptr},
        {"aip8(H)", 3, 0, 190, nullptr},
        {"Level", 3, 0, 252, nullptr},
        {"Level(N)", 3, 0, 254, nullptr},
        {"Level(H)", 3, 0, 256, nullptr},
        {"SkillDamage", 22, 0, 250, &pLocal1->n11C8},
        {"ShieldBlockOverride", 4, 0, 132, nullptr},
        {"Drain", 4, 0, 242, nullptr},
        {"Drain(N)", 4, 0, 243, nullptr},
        {"Drain(H)", 4, 0, 244, nullptr},
        {"ToBlock", 4, 0, 245, nullptr},
        {"ToBlock(N)", 4, 0, 246, nullptr},
        {"ToBlock(H)", 4, 0, 247, nullptr},
        {"Crit", 4, 0, 248, nullptr},
        {"MinHP", 3, 0, 258, nullptr},
        {"MinHP(N)", 3, 0, 260, nullptr},
        {"MinHP(H)", 3, 0, 262, nullptr},
        {"MaxHP", 3, 0, 264, nullptr},
        {"MaxHP(N)", 3, 0, 266, nullptr},
        {"MaxHP(H)", 3, 0, 268, nullptr},
        {"AC", 3, 0, 270, nullptr},
        {"AC(N)", 3, 0, 272, nullptr},
        {"AC(H)", 3, 0, 274, nullptr},
        {"Exp", 3, 0, 294, nullptr},
        {"Exp(N)", 3, 0, 296, nullptr},
        {"Exp(H)", 3, 0, 298, nullptr},
        {"A1TH", 3, 0, 276, nullptr},
        {"A1TH(N)", 3, 0, 278, nullptr},
        {"A1TH(H)", 3, 0, 280, nullptr},
        {"A1MinD", 3, 0, 300, nullptr},
        {"A1MinD(N)", 3, 0, 302, nullptr},
        {"A1MinD(H)", 3, 0, 304, nullptr},
        {"A1MaxD", 3, 0, 306, nullptr},
        {"A1MaxD(N)", 3, 0, 308, nullptr},
        {"A1MaxD(H)", 3, 0, 310, nullptr},
        {"A2TH", 3, 0, 282, nullptr},
        {"A2TH(N)", 3, 0, 284, nullptr},
        {"A2TH(H)", 3, 0, 286, nullptr},
        {"A2MinD", 3, 0, 312, nullptr},
        {"A2MinD(N)", 3, 0, 314, nullptr},
        {"A2MinD(H)", 3, 0, 316, nullptr},
        {"A2MaxD", 3, 0, 318, nullptr},
        {"A2MaxD(N)", 3, 0, 320, nullptr},
        {"A2MaxD(H)", 3, 0, 322, nullptr},
        {"S1TH", 3, 0, 288, nullptr},
        {"S1TH(N)", 3, 0, 290, nullptr},
        {"S1TH(H)", 3, 0, 292, nullptr},
        {"S1MinD", 3, 0, 324, nullptr},
        {"S1MinD(N)", 3, 0, 326, nullptr},
        {"S1MinD(H)", 3, 0, 328, nullptr},
        {"S1MaxD", 3, 0, 330, nullptr},
        {"S1MaxD(N)", 3, 0, 332, nullptr},
        {"S1MaxD(H)", 3, 0, 334, nullptr},
        {"El1Mode", 13, 0, 336, &pLocal1->nB8},
        {"El1Type", 13, 0, 339, &pLocal1->n78},
        {"El1Pct", 4, 0, 342, nullptr},
        {"El1Pct(N)", 4, 0, 343, nullptr},
        {"El1Pct(H)", 4, 0, 344, nullptr},
        {"El1MinD", 3, 0, 352, nullptr},
        {"El1MinD(N)", 3, 0, 354, nullptr},
        {"El1MinD(H)", 3, 0, 356, nullptr},
        {"El1MaxD", 3, 0, 370, nullptr},
        {"El1MaxD(N)", 3, 0, 372, nullptr},
        {"El1MaxD(H)", 3, 0, 374, nullptr},
        {"El1Dur", 3, 0, 388, nullptr},
        {"El1Dur(N)", 3, 0, 390, nullptr},
        {"El1Dur(H)", 3, 0, 392, nullptr},
        {"El2Mode", 13, 0, 337, &pLocal1->nB8},
        {"El2Type", 13, 0, 340, &pLocal1->n78},
        {"El2Pct", 4, 0, 345, nullptr},
        {"El2Pct(N)", 4, 0, 346, nullptr},
        {"El2Pct(H)", 4, 0, 347, nullptr},
        {"El2MinD", 3, 0, 358, nullptr},
        {"El2MinD(N)", 3, 0, 360, nullptr},
        {"El2MinD(H)", 3, 0, 362, nullptr},
        {"El2MaxD", 3, 0, 376, nullptr},
        {"El2MaxD(N)", 3, 0, 378, nullptr},
        {"El2MaxD(H)", 3, 0, 380, nullptr},
        {"El2Dur", 3, 0, 394, nullptr},
        {"El2Dur(N)", 3, 0, 396, nullptr},
        {"El2Dur(H)", 3, 0, 398, nullptr},
        {"El3Mode", 13, 0, 338, &pLocal1->nB8},
        {"El3Type", 13, 0, 341, &pLocal1->n78},
        {"El3Pct", 4, 0, 348, nullptr},
        {"El3Pct(N)", 4, 0, 349, nullptr},
        {"El3Pct(H)", 4, 0, 350, nullptr},
        {"El3MinD", 3, 0, 364, nullptr},
        {"El3MinD(N)", 3, 0, 366, nullptr},
        {"El3MinD(H)", 3, 0, 368, nullptr},
        {"El3MaxD", 3, 0, 382, nullptr},
        {"El3MaxD(N)", 3, 0, 384, nullptr},
        {"El3MaxD(H)", 3, 0, 386, nullptr},
        {"El3Dur", 3, 0, 400, nullptr},
        {"El3Dur(N)", 3, 0, 402, nullptr},
        {"El3Dur(H)", 3, 0, 404, nullptr},
        {"ColdEffect", 4, 0, 442, nullptr},
        {"ColdEffect(N)", 4, 0, 443, nullptr},
        {"ColdEffect(H)", 4, 0, 444, nullptr},
        {"ResDm", 3, 0, 406, nullptr},
        {"ResDm(N)", 3, 0, 408, nullptr},
        {"ResDm(H)", 3, 0, 410, nullptr},
        {"ResMa", 3, 0, 412, nullptr},
        {"ResMa(N)", 3, 0, 414, nullptr},
        {"ResMa(H)", 3, 0, 416, nullptr},
        {"ResFi", 3, 0, 418, nullptr},
        {"ResFi(N)", 3, 0, 420, nullptr},
        {"ResFi(H)", 3, 0, 422, nullptr},
        {"ResLi", 3, 0, 424, nullptr},
        {"ResLi(N)", 3, 0, 426, nullptr},
        {"ResLi(H)", 3, 0, 428, nullptr},
        {"ResCo", 3, 0, 430, nullptr},
        {"ResCo(N)", 3, 0, 432, nullptr},
        {"ResCo(H)", 3, 0, 434, nullptr},
        {"ResPo", 3, 0, 436, nullptr},
        {"ResPo(N)", 3, 0, 438, nullptr},
        {"ResPo(H)", 3, 0, 440, nullptr},
        {"SendSkills", 8, 0, 448, nullptr},
        {"Skill1", 22, 0, 452, &pLocal1->n11C8},
        {"Sk1mode", 26, 0, 0, (void*)sub_0000000140A905C0},
        {"Sk1lvl", 4, 0, 492, nullptr},
        {"Skill2", 22, 0, 454, &pLocal1->n11C8},
        {"Sk2mode", 26, 0, 1, (void*)sub_0000000140A905C0},
        {"Sk2lvl", 4, 0, 493, nullptr},
        {"Skill3", 22, 0, 456, &pLocal1->n11C8},
        {"Sk3mode", 26, 0, 2, (void*)sub_0000000140A905C0},
        {"Sk3lvl", 4, 0, 494, nullptr},
        {"Skill4", 22, 0, 458, &pLocal1->n11C8},
        {"Sk4mode", 26, 0, 3, (void*)sub_0000000140A905C0},
        {"Sk4lvl", 4, 0, 495, nullptr},
        {"Skill5", 22, 0, 460, &pLocal1->n11C8},
        {"Sk5mode", 26, 0, 4, (void*)sub_0000000140A905C0},
        {"Sk5lvl", 4, 0, 496, nullptr},
        {"Skill6", 22, 0, 462, &pLocal1->n11C8},
        {"Sk6mode", 26, 0, 5, (void*)sub_0000000140A905C0},
        {"Sk6lvl", 4, 0, 497, nullptr},
        {"Skill7", 22, 0, 464, &pLocal1->n11C8},
        {"Sk7mode", 26, 0, 6, (void*)sub_0000000140A905C0},
        {"Sk7lvl", 4, 0, 498, nullptr},
        {"Skill8", 22, 0, 466, &pLocal1->n11C8},
        {"Sk8mode", 26, 0, 7, (void*)sub_0000000140A905C0},
        {"Sk8lvl", 4, 0, 499, nullptr},
        {"DamageRegen", 2, 0, 500, nullptr},
        {"SplEndDeath", 4, 0, 504, nullptr},
        {"SplGetModeChart", 4, 0, 505, nullptr},
        {"SplEndGeneric", 4, 0, 506, nullptr},
        {"SplClientEnd", 4, 0, 507, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pF70 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp", 574);
    Object_140A90740_1 tLocal2;
    sub_0000000140ABBCB0(&pLocal1->nF58, sub_0000000140AABA30(&tLocal2, nArg1, (void*)"monstats", aLocal3));
    sub_0000000140947D90(&tLocal2);
    BinField aLocal5[] = 
    {
        {"class", 22, 0, 0, &pLocal1->pF70},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A90740_2 tLocal4;
    sub_0000000140ABC1F0(&pLocal1->n1060, sub_0000000140AADFD0(&tLocal4, nArg1, (void*)"wanderingmon", aLocal5));
    sub_0000000140948390(&tLocal4);
#line 584 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(sub_00000001403A9670(&pLocal1->nF58) < (void*)0x7FFF, "dataTable->monsterStats.size() < 32767");
    sub_0000000140A8FF50(nArg1);
    sub_0000000140A8FAD0(nArg1, (unsigned long long)sub_00000001403A9670(&pLocal1->nF58));
    sub_00000001419DA690((Object_1419DDE00*)(&pLocal1->n2700), (void*)"MonStats", (Object_1419DA690*)aLocal3);
}
