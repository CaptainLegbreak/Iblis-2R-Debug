// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B0A6B0;
struct Object_140B0A6B0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B0A6B0
{
    char _unk0x00[0x1A58];
    unsigned char n1A58;                // 0x1A58
};
struct Object_140B0A6B0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948330(void*);   // 0x0000000140948330
void* sub_0000000140B0B0A0(void*, unsigned char, void*, void*);   // 0x0000000140B0B0A0
void sub_0000000140B0BDC0(void*, void*);   // 0x0000000140B0BDC0

// 0x0000000140B0A6B0
void sub_0000000140B0A6B0(unsigned char nArg1)
{
    Object_140B0A6B0* pLocal1 = (Object_140B0A6B0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"token", 9, 0, 32, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B0A6B0_1 tLocal2;
    sub_0000000140B0BDC0(&pLocal1->n1A58, sub_0000000140B0B0A0(&tLocal2, nArg1, (void*)"ArmType", aLocal3));
    sub_0000000140948330(&tLocal2);
}
