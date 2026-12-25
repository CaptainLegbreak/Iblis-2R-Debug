// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140928640;
struct Object_140928640_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140928640
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                // 0x14E0
};
struct Object_140928640_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014093BDA0(void*, unsigned char, void*, void*);   // 0x000000014093BDA0
void sub_0000000140947CB0(void*);   // 0x0000000140947CB0
void sub_00000001409498F0(void*, void*);   // 0x00000001409498F0

// 0x0000000140928640
void DATATBLS_LoadExperienceTxt(unsigned char nArg1)
{
    Object_140928640* pLocal1 = (Object_140928640*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Amazon", 2, 0, 0, nullptr},
        {"Sorceress", 2, 0, 4, nullptr},
        {"Necromancer", 2, 0, 8, nullptr},
        {"Paladin", 2, 0, 12, nullptr},
        {"Barbarian", 2, 0, 16, nullptr},
        {"Druid", 2, 0, 20, nullptr},
        {"Assassin", 2, 0, 24, nullptr},
        {"Warlock", 2, 0, 28, nullptr},
        {"ExpRatio", 2, 0, 32, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140928640_1 tLocal2;
    sub_00000001409498F0(&pLocal1->n14E0, sub_000000014093BDA0(&tLocal2, nArg1, (void*)"experience", aLocal3));
    sub_0000000140947CB0(&tLocal2);
}
