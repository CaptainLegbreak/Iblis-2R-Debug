// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9E600;
struct Object_140A9E600_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9E600
{
    char _unk0x00[0x1140];
    unsigned char n1140;                // 0x1140
};
struct Object_140A9E600_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947DB0(void*);   // 0x0000000140947DB0
void* sub_0000000140AABCE0(void*, unsigned char, void*, void*);   // 0x0000000140AABCE0
void sub_0000000140ABBD10(void*, void*);   // 0x0000000140ABBD10

// 0x0000000140A9E600
void DATATBLS_LoadMonLvlTxt(unsigned char nArg1)
{
    Object_140A9E600* pLocal1 = (Object_140A9E600*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"AC", 2, 0, 0, nullptr},
        {"AC(N)", 2, 0, 4, nullptr},
        {"AC(H)", 2, 0, 8, nullptr},
        {"TH", 2, 0, 24, nullptr},
        {"TH(N)", 2, 0, 28, nullptr},
        {"TH(H)", 2, 0, 32, nullptr},
        {"HP", 2, 0, 48, nullptr},
        {"HP(N)", 2, 0, 52, nullptr},
        {"HP(H)", 2, 0, 56, nullptr},
        {"DM", 2, 0, 72, nullptr},
        {"DM(N)", 2, 0, 76, nullptr},
        {"DM(H)", 2, 0, 80, nullptr},
        {"XP", 2, 0, 96, nullptr},
        {"XP(N)", 2, 0, 100, nullptr},
        {"XP(H)", 2, 0, 104, nullptr},
        {"L-AC", 2, 0, 12, nullptr},
        {"L-AC(N)", 2, 0, 16, nullptr},
        {"L-AC(H)", 2, 0, 20, nullptr},
        {"L-TH", 2, 0, 36, nullptr},
        {"L-TH(N)", 2, 0, 40, nullptr},
        {"L-TH(H)", 2, 0, 44, nullptr},
        {"L-HP", 2, 0, 60, nullptr},
        {"L-HP(N)", 2, 0, 64, nullptr},
        {"L-HP(H)", 2, 0, 68, nullptr},
        {"L-DM", 2, 0, 84, nullptr},
        {"L-DM(N)", 2, 0, 88, nullptr},
        {"L-DM(H)", 2, 0, 92, nullptr},
        {"L-XP", 2, 0, 108, nullptr},
        {"L-XP(N)", 2, 0, 112, nullptr},
        {"L-XP(H)", 2, 0, 116, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9E600_1 tLocal2;
    sub_0000000140ABBD10(&pLocal1->n1140, sub_0000000140AABCE0(&tLocal2, nArg1, (void*)"MonLvl", aLocal3));
    sub_0000000140947DB0(&tLocal2);
}
