// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140926B40;
struct Object_140926B40_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140926B40
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1377];
    unsigned char n1478;                // 0x1478
};
struct Object_140926B40_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014093B0A0(void*, unsigned char, void*, void*);   // 0x000000014093B0A0
void sub_0000000140947B50(void*);   // 0x0000000140947B50
void sub_0000000140949710(void*, void*);   // 0x0000000140949710

// 0x0000000140926B40
void sub_0000000140926B40(unsigned char nArg1)
{
    Object_140926B40* pLocal1 = (Object_140926B40*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"town", 21, 0, 0, &pLocal1->n1478},
        {"start", 21, 0, 4, &pLocal1->n1478},
        {"maxnpcitemlevel", 2, 0, 8, nullptr},
        {"classlevelrangestart", 22, 0, 12, &pLocal1->n1478},
        {"classlevelrangeend", 22, 0, 16, &pLocal1->n1478},
        {"wanderingnpcstart", 2, 0, 20, nullptr},
        {"wanderingnpcrange", 2, 0, 24, nullptr},
        {"commonactcof", 1, 63, 40, nullptr},
        {"wanderingMonsterPopulateChance", 2, 0, 28, nullptr},
        {"wanderingMonsterRegionTotal", 2, 0, 32, nullptr},
        {"wanderingPopulateRandomChance", 2, 0, 36, nullptr},
        {"waypoint1", 21, 0, 104, &pLocal1->n1478},
        {"waypoint2", 21, 0, 108, &pLocal1->n1478},
        {"waypoint3", 21, 0, 112, &pLocal1->n1478},
        {"waypoint4", 21, 0, 116, &pLocal1->n1478},
        {"waypoint5", 21, 0, 120, &pLocal1->n1478},
        {"waypoint6", 21, 0, 124, &pLocal1->n1478},
        {"waypoint7", 21, 0, 128, &pLocal1->n1478},
        {"waypoint8", 21, 0, 132, &pLocal1->n1478},
        {"waypoint9", 21, 0, 136, &pLocal1->n1478},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140926B40_1 tLocal2;
    sub_0000000140949710(&pLocal1->n100, sub_000000014093B0A0(&tLocal2, nArg1, (void*)"actinfo", aLocal3));
    sub_0000000140947B50(&tLocal2);
}
