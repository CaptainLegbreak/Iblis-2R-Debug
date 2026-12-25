// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A99920;
struct Object_140A99920_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A99920
{
    char _unk0x00[0xD38];
    unsigned char nD38;                 // 0xD38
    char _unk0xD39[0x237];
    unsigned char nF70;                 // 0xF70
};
struct Object_140A99920_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948250(void*);   // 0x0000000140948250
void* sub_0000000140AADA70(void*, unsigned char, void*, void*);   // 0x0000000140AADA70
void sub_0000000140ABC190(void*, void*);   // 0x0000000140ABC190

// 0x0000000140A99920
void DATATBLS_LoadNpcTxt(unsigned char nArg1)
{
    Object_140A99920* pLocal1 = (Object_140A99920*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"npc", 21, 0, 0, &pLocal1->nF70},
        {"sell mult", 2, 0, 4, nullptr},
        {"buy mult", 2, 0, 8, nullptr},
        {"rep mult", 2, 0, 12, nullptr},
        {"questflag A", 2, 0, 16, nullptr},
        {"questflag B", 2, 0, 20, nullptr},
        {"questflag C", 2, 0, 24, nullptr},
        {"questsellmult A", 2, 0, 28, nullptr},
        {"questsellmult B", 2, 0, 32, nullptr},
        {"questsellmult C", 2, 0, 36, nullptr},
        {"questbuymult A", 2, 0, 40, nullptr},
        {"questbuymult B", 2, 0, 44, nullptr},
        {"questbuymult C", 2, 0, 48, nullptr},
        {"questrepmult A", 2, 0, 52, nullptr},
        {"questrepmult B", 2, 0, 56, nullptr},
        {"questrepmult C", 2, 0, 60, nullptr},
        {"max buy", 2, 0, 64, nullptr},
        {"max buy (N)", 2, 0, 68, nullptr},
        {"max buy (H)", 2, 0, 72, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A99920_1 tLocal2;
    sub_0000000140ABC190(&pLocal1->nD38, sub_0000000140AADA70(&tLocal2, nArg1, (void*)"npc", aLocal3));
    sub_0000000140948250(&tLocal2);
}
