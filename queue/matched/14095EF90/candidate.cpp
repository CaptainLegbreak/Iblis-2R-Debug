// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1405CE7C0_1;
struct Object_14095EF90;
struct Object_14095EF90_1;
struct Object_14095EF90_2;
struct Object_14095EF90_3;
struct D2ItemsTxt;
struct Object_14095EF90_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_14095EF90
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x187];
    void* p220;                         // 0x220
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7F];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x24F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xD77];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0xA7];
    unsigned char n1318;                // 0x1318
    char _unk0x1319[0x27];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x25F];
    unsigned char n15A0;                // 0x15A0
    char _unk0x15A1[0x17];
    void* p15B8;                        // 0x15B8
    void* p15C0;                        // 0x15C0
    void* p15C8;                        // 0x15C8
    unsigned char n15D0;                // 0x15D0
};
struct Object_14095EF90_1
{
    Object_14095EF90_1() = default; Object_14095EF90_1(int);
    int _unk0x00[7];
};
struct Object_14095EF90_2
{
    void* _unk0x00[3];
};
struct Object_14095EF90_3
{
    void* _unk0x00[3];
};
struct D2ItemsTxt
{
    char _unk0x00[0xFE];
    unsigned short nVersion;            // 0xFE
};
struct Object_14095EF90_5
{
    unsigned short n00;                 // 0x00
};

struct Object_14099A3E0_1
{
    void sub_000000014099F3A0(void*);   // 0x000000014099F3A0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140924FF0(unsigned char, void*, void*);   // 0x0000000140924FF0
void sub_0000000140948070(void*);   // 0x0000000140948070
void sub_000000014097AF40(void*, unsigned char, void*, void*);   // 0x000000014097AF40
void sub_000000014097E110(Object_1405CE7C0_1*, void*);   // 0x000000014097E110
void* sub_0000000140982870(void*, void*, unsigned long long);   // 0x0000000140982870
void* sub_000000014098B7F0(void*, void*);   // 0x000000014098B7F0
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_000000014099E940(void*, void*);   // 0x000000014099E940
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
bool sub_0000000140AE7E10(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7E10
void sub_0000000140AE7F30(unsigned char, void*, void*, int, int, int, int);   // 0x0000000140AE7F30
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80
bool sub_00000001419D8B10(void*);   // 0x00000001419D8B10
// iblis: differs the result is used here

// 0x000000014095EF90
void sub_000000014095EF90(unsigned char nArg1)
{
    Object_14095EF90* pLocal1 = (Object_14095EF90*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"code", 10, 0, 128, &pLocal1->p220},
        {"namestr", 24, 0, 252, (void*)sub_0000000140924FB0},
        {"version", 3, 0, 254, nullptr},
        {"compactsave", 6, 0, 339, nullptr},
        {"type", 15, 0, 302, &pLocal1->n1340},
        {"type2", 15, 0, 304, &pLocal1->n1340},
        {"hit class", 13, 0, 332, &pLocal1->n98},
        {"gemapplytype", 4, 0, 334, nullptr},
        {"levelreq", 4, 0, 335, nullptr},
        {"magic lvl", 4, 0, 336, nullptr},
        {"auto prefix", 3, 0, 256, nullptr},
        {"gamble cost", 2, 0, 220, nullptr},
        {"alternategfx", 9, 0, 144, nullptr},
        {"spawnable", 4, 0, 323, nullptr},
        {"DropConditionCalc", 28, 0, 260, (void*)sub_0000000140AE7F30},
        {"rarity", 4, 0, 268, nullptr},
        {"level", 4, 0, 269, nullptr},
        {"ShowLevel", 4, 0, 270, nullptr},
        {"mindam", 6, 0, 271, nullptr},
        {"maxdam", 6, 0, 272, nullptr},
        {"2handmindam", 6, 0, 275, nullptr},
        {"2handmaxdam", 6, 0, 276, nullptr},
        {"minmisdam", 4, 0, 273, nullptr},
        {"maxmisdam", 4, 0, 274, nullptr},
        {"minac", 2, 0, 212, nullptr},
        {"maxac", 2, 0, 216, nullptr},
        {"block", 6, 0, 288, nullptr},
        {"rangeadder", 6, 0, 277, nullptr},
        {"speed", 2, 0, 224, nullptr},
        {"strbonus", 3, 0, 278, nullptr},
        {"dexbonus", 3, 0, 280, nullptr},
        {"reqstr", 3, 0, 282, nullptr},
        {"reqdex", 3, 0, 284, nullptr},
        {"invwidth", 4, 0, 286, nullptr},
        {"invheight", 4, 0, 287, nullptr},
        {"stackable", 4, 0, 322, nullptr},
        {"minstack", 2, 0, 236, nullptr},
        {"maxstack", 2, 0, 240, nullptr},
        {"spawnstack", 2, 0, 244, nullptr},
        {"flippyfile", 1, 31, 0, nullptr},
        {"invfile", 1, 31, 32, nullptr},
        {"uniqueinvfile", 1, 31, 64, nullptr},
        {"setinvfile", 1, 31, 96, nullptr},
        {"durability", 6, 0, 289, nullptr},
        {"nodurability", 4, 0, 290, nullptr},
        {"missile", 6, 0, 291, nullptr},
        {"component", 4, 0, 292, nullptr},
        {"cost", 2, 0, 232, nullptr},
        {"normcode", 9, 0, 132, nullptr},
        {"ubercode", 9, 0, 136, nullptr},
        {"ultracode", 9, 0, 140, nullptr},
        {"wclass", 9, 0, 200, nullptr},
        {"2handedwclass", 9, 0, 204, nullptr},
        {"1or2handed", 6, 0, 333, nullptr},
        {"BetterGem", 9, 0, 196, nullptr},
        {"rArm", 6, 0, 293, nullptr},
        {"lArm", 6, 0, 294, nullptr},
        {"torso", 6, 0, 295, nullptr},
        {"legs", 6, 0, 296, nullptr},
        {"rspad", 6, 0, 297, nullptr},
        {"lspad", 6, 0, 298, nullptr},
        {"2handed", 6, 0, 299, nullptr},
        {"useable", 4, 0, 300, nullptr},
        {"subtype", 6, 0, 306, nullptr},
        {"dropsound", 22, 0, 308, &pLocal1->n4F8},
        {"dropsfxframe", 4, 0, 312, nullptr},
        {"usesound", 22, 0, 310, &pLocal1->n4F8},
        {"unique", 4, 0, 313, nullptr},
        {"quest", 4, 0, 314, nullptr},
        {"questdiffcheck", 4, 0, 315, nullptr},
        {"transparent", 4, 0, 316, nullptr},
        {"transtbl", 4, 0, 317, nullptr},
        {"lightradius", 4, 0, 319, nullptr},
        {"belt", 4, 0, 320, nullptr},
        {"autobelt", 4, 0, 321, nullptr},
        {"missiletype", 3, 0, 258, nullptr},
        {"spellicon", 6, 0, 324, nullptr},
        {"durwarning", 4, 0, 325, nullptr},
        {"qntwarning", 4, 0, 326, nullptr},
        {"hasinv", 6, 0, 327, nullptr},
        {"gemsockets", 6, 0, 328, nullptr},
        {"gemoffset", 2, 0, 248, nullptr},
        {"pSpell", 2, 0, 148, nullptr},
        {"state", 22, 0, 152, &pLocal1->n2A8},
        {"cstate1", 22, 0, 154, &pLocal1->n2A8},
        {"cstate2", 22, 0, 156, &pLocal1->n2A8},
        {"len", 28, 0, 176, (void*)sub_0000000140AE7E10},
        {"stat1", 22, 0, 158, &pLocal1->n1270},
        {"calc1", 28, 0, 164, (void*)sub_0000000140AE7E10},
        {"stat2", 22, 0, 160, &pLocal1->n1270},
        {"calc2", 28, 0, 168, (void*)sub_0000000140AE7E10},
        {"stat3", 22, 0, 162, &pLocal1->n1270},
        {"calc3", 28, 0, 172, (void*)sub_0000000140AE7E10},
        {"spelldesc", 4, 0, 180, nullptr},
        {"spelldescstr", 24, 0, 182, (void*)sub_0000000140924FB0},
        {"spelldescstr2", 24, 0, 184, (void*)sub_0000000140924FB0},
        {"spelldesccalc", 28, 0, 188, (void*)sub_0000000140AE7E10},
        {"spelldesccolor", 4, 0, 192, nullptr},
        {"SkipName", 4, 0, 340, nullptr},
        {"bitfield1", 2, 0, 228, nullptr},
        {"CharsiMin", 4, 0, 345, nullptr},
        {"CharsiMax", 4, 0, 362, nullptr},
        {"CharsiMagicMin", 4, 0, 379, nullptr},
        {"CharsiMagicMax", 4, 0, 396, nullptr},
        {"CharsiMagicLvl", 4, 0, 413, nullptr},
        {"GheedMin", 4, 0, 344, nullptr},
        {"GheedMax", 4, 0, 361, nullptr},
        {"GheedMagicMin", 4, 0, 378, nullptr},
        {"GheedMagicMax", 4, 0, 395, nullptr},
        {"GheedMagicLvl", 4, 0, 412, nullptr},
        {"AkaraMin", 4, 0, 343, nullptr},
        {"AkaraMax", 4, 0, 360, nullptr},
        {"AkaraMagicMin", 4, 0, 377, nullptr},
        {"AkaraMagicMax", 4, 0, 394, nullptr},
        {"AkaraMagicLvl", 4, 0, 411, nullptr},
        {"FaraMin", 4, 0, 346, nullptr},
        {"FaraMax", 4, 0, 363, nullptr},
        {"FaraMagicMin", 4, 0, 380, nullptr},
        {"FaraMagicMax", 4, 0, 397, nullptr},
        {"FaraMagicLvl", 4, 0, 414, nullptr},
        {"LysanderMin", 4, 0, 347, nullptr},
        {"LysanderMax", 4, 0, 364, nullptr},
        {"LysanderMagicMin", 4, 0, 381, nullptr},
        {"LysanderMagicMax", 4, 0, 398, nullptr},
        {"LysanderMagicLvl", 4, 0, 415, nullptr},
        {"DrognanMin", 4, 0, 348, nullptr},
        {"DrognanMax", 4, 0, 365, nullptr},
        {"DrognanMagicMin", 4, 0, 382, nullptr},
        {"DrognanMagicMax", 4, 0, 399, nullptr},
        {"DrognanMagicLvl", 4, 0, 416, nullptr},
        {"HratliMin", 4, 0, 349, nullptr},
        {"HratliMax", 4, 0, 366, nullptr},
        {"HratliMagicMin", 4, 0, 383, nullptr},
        {"HratliMagicMax", 4, 0, 400, nullptr},
        {"HratliMagicLvl", 4, 0, 417, nullptr},
        {"AlkorMin", 4, 0, 350, nullptr},
        {"AlkorMax", 4, 0, 367, nullptr},
        {"AlkorMagicMin", 4, 0, 384, nullptr},
        {"AlkorMagicMax", 4, 0, 401, nullptr},
        {"AlkorMagicLvl", 4, 0, 418, nullptr},
        {"OrmusMin", 4, 0, 351, nullptr},
        {"OrmusMax", 4, 0, 368, nullptr},
        {"OrmusMagicMin", 4, 0, 385, nullptr},
        {"OrmusMagicMax", 4, 0, 402, nullptr},
        {"OrmusMagicLvl", 4, 0, 419, nullptr},
        {"ElzixMin", 4, 0, 352, nullptr},
        {"ElzixMax", 4, 0, 369, nullptr},
        {"ElzixMagicMin", 4, 0, 386, nullptr},
        {"ElzixMagicMax", 4, 0, 403, nullptr},
        {"ElzixMagicLvl", 4, 0, 420, nullptr},
        {"AshearaMin", 4, 0, 353, nullptr},
        {"AshearaMax", 4, 0, 370, nullptr},
        {"AshearaMagicMin", 4, 0, 387, nullptr},
        {"AshearaMagicMax", 4, 0, 404, nullptr},
        {"AshearaMagicLvl", 4, 0, 421, nullptr},
        {"CainMin", 4, 0, 354, nullptr},
        {"CainMax", 4, 0, 371, nullptr},
        {"CainMagicMin", 4, 0, 388, nullptr},
        {"CainMagicMax", 4, 0, 405, nullptr},
        {"CainMagicLvl", 4, 0, 422, nullptr},
        {"HalbuMin", 4, 0, 355, nullptr},
        {"HalbuMax", 4, 0, 372, nullptr},
        {"HalbuMagicMin", 4, 0, 389, nullptr},
        {"HalbuMagicMax", 4, 0, 406, nullptr},
        {"HalbuMagicLvl", 4, 0, 423, nullptr},
        {"JamellaMin", 4, 0, 356, nullptr},
        {"JamellaMax", 4, 0, 373, nullptr},
        {"JamellaMagicMin", 4, 0, 390, nullptr},
        {"JamellaMagicMax", 4, 0, 407, nullptr},
        {"JamellaMagicLvl", 4, 0, 424, nullptr},
        {"MalahMin", 4, 0, 357, nullptr},
        {"MalahMax", 4, 0, 374, nullptr},
        {"MalahMagicMin", 4, 0, 391, nullptr},
        {"MalahMagicMax", 4, 0, 408, nullptr},
        {"MalahMagicLvl", 4, 0, 425, nullptr},
        {"LarzukMin", 4, 0, 358, nullptr},
        {"LarzukMax", 4, 0, 375, nullptr},
        {"LarzukMagicMin", 4, 0, 392, nullptr},
        {"LarzukMagicMax", 4, 0, 409, nullptr},
        {"LarzukMagicLvl", 4, 0, 426, nullptr},
        {"AnyaMin", 4, 0, 359, nullptr},
        {"AnyaMax", 4, 0, 376, nullptr},
        {"AnyaMagicMin", 4, 0, 393, nullptr},
        {"AnyaMagicMax", 4, 0, 410, nullptr},
        {"AnyaMagicLvl", 4, 0, 427, nullptr},
        {"Transmogrify", 6, 0, 329, nullptr},
        {"TMogType", 9, 0, 208, nullptr},
        {"TMogMin", 6, 0, 330, nullptr},
        {"TMogMax", 6, 0, 331, nullptr},
        {"Transform", 4, 0, 337, nullptr},
        {"InvTrans", 4, 0, 338, nullptr},
        {"PermStoreItem", 4, 0, 436, nullptr},
        {"multibuy", 4, 0, 437, nullptr},
        {"NightmareUpgrade", 9, 0, 428, nullptr},
        {"HellUpgrade", 9, 0, 432, nullptr},
        {"Nameable", 4, 0, 341, nullptr},
        {"EventItem", 4, 0, 342, nullptr},
        {"diablocloneweight", 2, 0, 440, nullptr},
        {"UICatOverride", 23, 0, 444, &pLocal1->n1318},
        {"AdvancedStashStackable", 4, 0, 445, nullptr},
        {"UsageConditionCalc", 28, 0, 264, (void*)sub_0000000140AE7E10},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p220 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 285);
    Object_14095EF90_1 tLocal2;
    sub_000000014097AF40(&tLocal2, nArg1, (void*)"weapons", aLocal3);
    Object_14095EF90_2 tLocal4;
    sub_000000014097AF40(&tLocal4, nArg1, (void*)"armor", aLocal3);
    Object_14095EF90_3 tLocal5;
    sub_000000014097AF40(&tLocal5, nArg1, (void*)"misc", aLocal3);
    void* pLocal6 = &pLocal1->n15A0;
    ((Object_14099A3E0_1*)pLocal6)->sub_000000014099F3A0((char*)((char*)sub_00000001409A1B90(&tLocal2) + (long long)sub_00000001409A1B90(&tLocal4)) + (long long)sub_00000001409A1B90(&tLocal5));
    void* pLocal7 = sub_00000001409994E0(&pLocal1->n15A0);
    pLocal1->p15B8 = pLocal7;
    void* pLocal8 = sub_00000001409A1B90(&tLocal2);
    void* pLocal9 = sub_00000001409994E0(&tLocal2);
    pLocal7 = sub_0000000140982870(pLocal7, pLocal9, (unsigned long long)pLocal8);
    pLocal1->p15C0 = pLocal7;
    void* pLocal10 = sub_00000001409A1B90(&tLocal4);
    void* pLocal11 = sub_00000001409994E0(&tLocal4);
    pLocal7 = sub_0000000140982870(pLocal7, pLocal11, (unsigned long long)pLocal10);
    pLocal1->p15C8 = pLocal7;
    void* pLocal12 = sub_00000001409A1B90(&tLocal5);
    void* pLocal13 = sub_00000001409994E0(&tLocal5);
    sub_0000000140982870(pLocal7, pLocal13, (unsigned long long)pLocal12);
    sub_0000000140948070(&tLocal5);
    sub_0000000140948070(&tLocal4);
    sub_0000000140948070(&tLocal2);
    if (sub_00000001419D8B10(pLocal1->p220))
    {
        sub_000000014097E110((Object_1405CE7C0_1*)(&pLocal1->n15A0), pLocal1->p220);
    }
    sub_0000000140924FF0(nArg1, (void*)"itemscode", &pLocal1->n228);
    void* pLocal14 = &pLocal1->n15D0;
    sub_000000014099E940(pLocal14, sub_00000001409A1B90(&pLocal1->n15A0));
    int nLocal15 = 0;
    unsigned long long nLocal16 = 0;
    for (; (void*)nLocal16 < sub_00000001409A1B90(&pLocal1->n15A0); ++nLocal16)
    {
        void* pLocal17 = &pLocal1->n15A0;
        D2ItemsTxt* pLocal18 = (D2ItemsTxt*)sub_000000014098BBE0(pLocal17, (void*)nLocal16);
        if (!pLocal18->nVersion)
        {
            void* pLocal19 = &pLocal1->n15D0;
            void* pLocal20 = (void*)(long long)nLocal15;
            ((Object_14095EF90_5*)sub_000000014098B7F0(pLocal19, pLocal20))->n00 = *(unsigned short*)((char*)&nLocal16 + 0);
            ++nLocal15;
        }
    }
}
