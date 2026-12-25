// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B0A190;
struct Object_140B0A190_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B0A190
{
    char _unk0x00[0x19F0];
    unsigned char n19F0;                // 0x19F0
    char _unk0x19F1[0x17];
    void* p1A08;                        // 0x1A08
    void* p1A10;                        // 0x1A10
};
struct Object_140B0A190_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948330(void*);   // 0x0000000140948330
void* sub_0000000140B0B0A0(void*, unsigned char, void*, void*);   // 0x0000000140B0B0A0
// iblis: differs the result is used here
void sub_0000000140B0BDC0(void*, void*);   // 0x0000000140B0BDC0
void* sub_0000000140B0C7B0(void*);   // 0x0000000140B0C7B0

// 0x0000000140B0A190
void sub_0000000140B0A190(unsigned char nArg1)
{
    Object_140B0A190* pLocal1 = (Object_140B0A190*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"token", 9, 0, 32, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B0A190_1 tLocal2;
    sub_0000000140B0BDC0(&pLocal1->n19F0, sub_0000000140B0B0A0(&tLocal2, nArg1, (void*)"MonMode", aLocal3));
    sub_0000000140948330(&tLocal2);
    pLocal1->p1A08 = sub_0000000140B0C7B0(&pLocal1->n19F0);
    pLocal1->p1A10 = sub_0000000140B0C7B0(&pLocal1->n19F0);
}
