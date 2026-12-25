// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409679C0;
struct Object_1409679C0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409679C0
{
    char _unk0x00[0x1640];
    unsigned char n1640;                // 0x1640
};
struct Object_1409679C0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947FD0(void*);   // 0x0000000140947FD0
void sub_000000014096EAA0(unsigned char, void*, void*, int);   // 0x000000014096EAA0
void* sub_000000014097A730(void*, unsigned char, void*, void*);   // 0x000000014097A730
void sub_000000014098B380(void*, void*);   // 0x000000014098B380

// 0x00000001409679C0
void DATATBLS_LoadQualityItemsTxt(unsigned char nArg1)
{
    Object_1409679C0* pLocal1 = (Object_1409679C0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"mod1code", 28, 0, 12, (void*)sub_000000014096EAA0},
        {"mod2code", 28, 0, 28, (void*)sub_000000014096EAA0},
        {"mod1param", 2, 0, 16, nullptr},
        {"mod1min", 2, 0, 20, nullptr},
        {"mod1max", 2, 0, 24, nullptr},
        {"mod2param", 2, 0, 32, nullptr},
        {"mod2min", 2, 0, 36, nullptr},
        {"mod2max", 2, 0, 40, nullptr},
        {"armor", 4, 0, 0, nullptr},
        {"weapon", 4, 0, 1, nullptr},
        {"shield", 4, 0, 2, nullptr},
        {"scepter", 4, 0, 3, nullptr},
        {"wand", 4, 0, 4, nullptr},
        {"staff", 4, 0, 5, nullptr},
        {"bow", 4, 0, 6, nullptr},
        {"boots", 4, 0, 7, nullptr},
        {"gloves", 4, 0, 8, nullptr},
        {"belt", 4, 0, 9, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409679C0_1 tLocal2;
    sub_000000014098B380(&pLocal1->n1640, sub_000000014097A730(&tLocal2, nArg1, (void*)"qualityitems", aLocal3));
    sub_0000000140947FD0(&tLocal2);
}
