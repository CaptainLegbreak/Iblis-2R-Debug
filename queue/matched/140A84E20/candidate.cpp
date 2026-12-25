// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A84E20;
struct Object_140A84E20_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A84E20
{
    char _unk0x00[0x1540];
    unsigned char n1540;                // 0x1540
};
struct Object_140A84E20_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947E10(void*);   // 0x0000000140947E10
void* sub_0000000140A87260(void*, unsigned char, void*, void*);   // 0x0000000140A87260
void sub_0000000140A898C0(void*, void*);   // 0x0000000140A898C0

// 0x0000000140A84E20
void sub_0000000140A84E20(unsigned char nArg1)
{
    Object_140A84E20* pLocal1 = (Object_140A84E20*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"ID0", 2, 0, 0, nullptr},
        {"DENSITY0", 4, 0, 32, nullptr},
        {"PROB0", 4, 0, 40, nullptr},
        {"ID1", 2, 0, 4, nullptr},
        {"DENSITY1", 4, 0, 33, nullptr},
        {"PROB1", 4, 0, 41, nullptr},
        {"ID2", 2, 0, 8, nullptr},
        {"DENSITY2", 4, 0, 34, nullptr},
        {"PROB2", 4, 0, 42, nullptr},
        {"ID3", 2, 0, 12, nullptr},
        {"DENSITY3", 4, 0, 35, nullptr},
        {"PROB3", 4, 0, 43, nullptr},
        {"ID4", 2, 0, 16, nullptr},
        {"DENSITY4", 4, 0, 36, nullptr},
        {"PROB4", 4, 0, 44, nullptr},
        {"ID5", 2, 0, 20, nullptr},
        {"DENSITY5", 4, 0, 37, nullptr},
        {"PROB5", 4, 0, 45, nullptr},
        {"ID6", 2, 0, 24, nullptr},
        {"DENSITY6", 4, 0, 38, nullptr},
        {"PROB6", 4, 0, 46, nullptr},
        {"ID7", 2, 0, 28, nullptr},
        {"DENSITY7", 4, 0, 39, nullptr},
        {"PROB7", 4, 0, 47, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A84E20_1 tLocal2;
    sub_0000000140A898C0(&pLocal1->n1540, sub_0000000140A87260(&tLocal2, nArg1, (void*)"objgroup", aLocal3));
    sub_0000000140947E10(&tLocal2);
}
