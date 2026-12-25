// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14092FC30;
struct Object_14092FC30_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_14092FC30
{
    char _unk0x00[0x14F8];
    unsigned char n14F8;                // 0x14F8
};
struct Object_14092FC30_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014093BAF0(void*, unsigned char, void*, void*);   // 0x000000014093BAF0
void sub_0000000140947BF0(void*);   // 0x0000000140947BF0
void sub_0000000140949890(void*, void*);   // 0x0000000140949890
void* sub_000000014095DDC0(void*);   // 0x000000014095DDC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014092FC30
int DATATBLS_LoadDifficultyLevelsTxt(unsigned char nArg1)
{
    Object_14092FC30* pLocal1 = (Object_14092FC30*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"ResistPenalty", 2, 0, 0, nullptr},
        {"ResistPenaltyNonExpansion", 2, 0, 4, nullptr},
        {"DeathExpPenalty", 2, 0, 8, nullptr},
        {"LifeStealDivisor", 2, 0, 28, nullptr},
        {"ManaStealDivisor", 2, 0, 32, nullptr},
        {"MonsterSkillBonus", 2, 0, 12, nullptr},
        {"MonsterFreezeDivisor", 2, 0, 16, nullptr},
        {"MonsterColdDivisor", 2, 0, 20, nullptr},
        {"AiCurseDivisor", 2, 0, 24, nullptr},
        {"UniqueDamageBonus", 2, 0, 40, nullptr},
        {"ChampionDamageBonus", 2, 0, 36, nullptr},
        {"PlayerDamagePercentVSPlayer", 2, 0, 44, nullptr},
        {"PlayerDamagePercentVSMercenary", 2, 0, 48, nullptr},
        {"PlayerDamagePercentVSPrimeEvil", 2, 0, 52, nullptr},
        {"PlayerHitReactBufferVSPlayer", 2, 0, 56, nullptr},
        {"PlayerHitReactBufferVSMonster", 2, 0, 60, nullptr},
        {"MercenaryDamagePercentVSPlayer", 2, 0, 64, nullptr},
        {"MercenaryDamagePercentVSMercenary", 2, 0, 68, nullptr},
        {"MercenaryDamagePercentVSBoss", 2, 0, 72, nullptr},
        {"MercenaryMaxStunLength", 2, 0, 76, nullptr},
        {"PrimeEvilDamagePercentVSPlayer", 2, 0, 80, nullptr},
        {"PrimeEvilDamagePercentVSMercenary", 2, 0, 84, nullptr},
        {"PrimeEvilDamagePercentVSPet", 2, 0, 88, nullptr},
        {"PetDamagePercentVSPlayer", 2, 0, 92, nullptr},
        {"MonsterCEDamagePercent", 2, 0, 96, nullptr},
        {"MonsterFireEnchantExplosionDamagePercent", 2, 0, 100, nullptr},
        {"StaticFieldMin", 2, 0, 104, nullptr},
        {"GambleRare", 2, 0, 108, nullptr},
        {"GambleSet", 2, 0, 112, nullptr},
        {"GambleUnique", 2, 0, 116, nullptr},
        {"GambleUber", 2, 0, 120, nullptr},
        {"GambleUltra", 2, 0, 124, nullptr},
        {"ResistFloor", 2, 0, 128, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_14092FC30_1 tLocal2;
    sub_0000000140949890(&pLocal1->n14F8, sub_000000014093BAF0(&tLocal2, nArg1, (void*)"difficultylevels", aLocal3));
    sub_0000000140947BF0(&tLocal2);
    if (sub_000000014095DDC0(&pLocal1->n14F8) != (void*)3)
    {
        _wassert(L"dataTable->difficultyLevels.size() == NUM_DIFFICULTY_LEVELS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x59D);
        return 0;
    }
}
