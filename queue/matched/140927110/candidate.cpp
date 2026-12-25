// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140927110;
struct Object_140927110_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140927110
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x118F];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x77];
    unsigned char n1240;                // 0x1240
};
struct Object_140927110_1
{
    void* _unk0x00[3];
};

void* sub_000000014039A170(void*);   // 0x000000014039A170
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_00000001409255D0(void*, unsigned long long, unsigned long long, unsigned long long, unsigned long long, unsigned long long);   // 0x00000001409255D0
void* sub_000000014093C300(void*, unsigned char, void*, void*);   // 0x000000014093C300
void sub_0000000140947E90(void*);   // 0x0000000140947E90
void sub_00000001409499B0(void*, void*);   // 0x00000001409499B0
void* sub_00000001409570F0(void*);   // 0x00000001409570F0

// 0x0000000140927110
void DATATBLS_LoadCharStatsTxt(unsigned char nArg1)
{
    Object_140927110* pLocal1 = (Object_140927110*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"class", 1, 15, 32, nullptr},
        {"str", 4, 0, 48, nullptr},
        {"dex", 4, 0, 49, nullptr},
        {"vit", 4, 0, 51, nullptr},
        {"int", 4, 0, 50, nullptr},
        {"stamina", 4, 0, 52, nullptr},
        {"hpadd", 4, 0, 53, nullptr},
        {"ManaRegen", 4, 0, 54, nullptr},
        {"ToHitFactor", 2, 0, 56, nullptr},
        {"WalkVelocity", 4, 0, 60, nullptr},
        {"RunVelocity", 4, 0, 61, nullptr},
        {"RunDrain", 4, 0, 62, nullptr},
        {"LifePerLevel", 4, 0, 63, nullptr},
        {"StaminaPerLevel", 4, 0, 64, nullptr},
        {"ManaPerLevel", 4, 0, 65, nullptr},
        {"LifePerVitality", 4, 0, 66, nullptr},
        {"StaminaPerVitality", 4, 0, 67, nullptr},
        {"ManaPerMagic", 4, 0, 68, nullptr},
        {"BlockFactor", 4, 0, 69, nullptr},
        {"basewclass", 9, 0, 72, nullptr},
        {"MinimumCastingDelay", 2, 0, 80, nullptr},
        {"StrAllSkills", 24, 0, 84, (void*)sub_0000000140924FB0},
        {"StrSkillTab1", 24, 0, 86, (void*)sub_0000000140924FB0},
        {"StrSkillTab2", 24, 0, 88, (void*)sub_0000000140924FB0},
        {"StrSkillTab3", 24, 0, 90, (void*)sub_0000000140924FB0},
        {"StrClassOnly", 24, 0, 92, (void*)sub_0000000140924FB0},
        {"StartSkill", 22, 0, 176, &pLocal1->n11C8},
        {"Skill 1", 22, 0, 178, &pLocal1->n11C8},
        {"Skill 2", 22, 0, 180, &pLocal1->n11C8},
        {"Skill 3", 22, 0, 182, &pLocal1->n11C8},
        {"Skill 4", 22, 0, 184, &pLocal1->n11C8},
        {"Skill 5", 22, 0, 186, &pLocal1->n11C8},
        {"Skill 6", 22, 0, 188, &pLocal1->n11C8},
        {"Skill 7", 22, 0, 190, &pLocal1->n11C8},
        {"Skill 8", 22, 0, 192, &pLocal1->n11C8},
        {"Skill 9", 22, 0, 194, &pLocal1->n11C8},
        {"Skill 10", 22, 0, 196, &pLocal1->n11C8},
        {"StatPerLevel", 4, 0, 76, nullptr},
        {"SkillsPerLevel", 4, 0, 77, nullptr},
        {"LightRadius", 3, 0, 78, nullptr},
        {"HealthPotionPercent", 2, 0, 200, nullptr},
        {"ManaPotionPercent", 2, 0, 204, nullptr},
        {"item1loc", 13, 0, 100, &pLocal1->n38},
        {"item2loc", 13, 0, 108, &pLocal1->n38},
        {"item3loc", 13, 0, 116, &pLocal1->n38},
        {"item4loc", 13, 0, 124, &pLocal1->n38},
        {"item5loc", 13, 0, 132, &pLocal1->n38},
        {"item6loc", 13, 0, 140, &pLocal1->n38},
        {"item7loc", 13, 0, 148, &pLocal1->n38},
        {"item8loc", 13, 0, 156, &pLocal1->n38},
        {"item9loc", 13, 0, 164, &pLocal1->n38},
        {"item10loc", 13, 0, 172, &pLocal1->n38},
        {"item1", 9, 0, 96, nullptr},
        {"item1count", 4, 0, 101, nullptr},
        {"item1quality", 4, 0, 102, nullptr},
        {"item2", 9, 0, 104, nullptr},
        {"item2count", 4, 0, 109, nullptr},
        {"item2quality", 4, 0, 110, nullptr},
        {"item3", 9, 0, 112, nullptr},
        {"item3count", 4, 0, 117, nullptr},
        {"item3quality", 4, 0, 118, nullptr},
        {"item4", 9, 0, 120, nullptr},
        {"item4count", 4, 0, 125, nullptr},
        {"item4quality", 4, 0, 126, nullptr},
        {"item5", 9, 0, 128, nullptr},
        {"item5count", 4, 0, 133, nullptr},
        {"item5quality", 4, 0, 134, nullptr},
        {"item6", 9, 0, 136, nullptr},
        {"item6count", 4, 0, 141, nullptr},
        {"item6quality", 4, 0, 142, nullptr},
        {"item7", 9, 0, 144, nullptr},
        {"item7count", 4, 0, 149, nullptr},
        {"item7quality", 4, 0, 150, nullptr},
        {"item8", 9, 0, 152, nullptr},
        {"item8count", 4, 0, 157, nullptr},
        {"item8quality", 4, 0, 158, nullptr},
        {"item9", 9, 0, 160, nullptr},
        {"item9count", 4, 0, 165, nullptr},
        {"item9quality", 4, 0, 166, nullptr},
        {"item10", 9, 0, 168, nullptr},
        {"item10count", 4, 0, 173, nullptr},
        {"item10quality", 4, 0, 174, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140927110_1 tLocal2;
    sub_00000001409499B0(&pLocal1->n1240, sub_000000014093C300(&tLocal2, nArg1, (void*)"charstats", aLocal3));
    sub_0000000140947E90(&tLocal2);
    void* pLocal4 = sub_000000014039A170(&pLocal1->n1240);
    void* pLocal5 = sub_00000001409570F0(&pLocal1->n1240);
    sub_00000001409255D0(pLocal5, (unsigned long long)pLocal4, 208, 32, 0, 16);
}
