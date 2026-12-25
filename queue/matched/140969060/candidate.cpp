// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140969060;
struct Object_140969060_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140969060
{
    char _unk0x00[0x16A0];
    unsigned char n16A0;                // 0x16A0
};
struct Object_140969060_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948050(void*);   // 0x0000000140948050
void* sub_000000014097AC90(void*, unsigned char, void*, void*);   // 0x000000014097AC90
void sub_000000014098B3E0(void*, void*);   // 0x000000014098B3E0

// 0x0000000140969060
void DATATBLS_LoadItemRatioTxt(unsigned char nArg1)
{
    Object_140969060* pLocal1 = (Object_140969060*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Version", 3, 0, 64, nullptr},
        {"Uber", 4, 0, 66, nullptr},
        {"Class Specific", 4, 0, 67, nullptr},
        {"Unique", 2, 0, 0, nullptr},
        {"UniqueDivisor", 2, 0, 4, nullptr},
        {"UniqueMin", 2, 0, 8, nullptr},
        {"Rare", 2, 0, 12, nullptr},
        {"RareDivisor", 2, 0, 16, nullptr},
        {"RareMin", 2, 0, 20, nullptr},
        {"Set", 2, 0, 24, nullptr},
        {"SetDivisor", 2, 0, 28, nullptr},
        {"SetMin", 2, 0, 32, nullptr},
        {"Magic", 2, 0, 36, nullptr},
        {"MagicDivisor", 2, 0, 40, nullptr},
        {"MagicMin", 2, 0, 44, nullptr},
        {"HiQuality", 2, 0, 48, nullptr},
        {"HiQualityDivisor", 2, 0, 52, nullptr},
        {"Normal", 2, 0, 56, nullptr},
        {"NormalDivisor", 2, 0, 60, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140969060_1 tLocal2;
    sub_000000014098B3E0(&pLocal1->n16A0, sub_000000014097AC90(&tLocal2, nArg1, (void*)"itemratio", aLocal3));
    sub_0000000140948050(&tLocal2);
}
