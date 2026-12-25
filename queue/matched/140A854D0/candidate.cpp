// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A854D0;
struct Object_140A854D0_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A854D0
{
    char _unk0x00[0x19B0];
    unsigned char n19B0;                // 0x19B0
};
struct Object_140A854D0_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140947ED0(void*);   // 0x0000000140947ED0
void* sub_0000000140A877C0(void*, unsigned char, void*, void*);   // 0x0000000140A877C0
void sub_0000000140A89980(void*, void*);   // 0x0000000140A89980

// 0x0000000140A854D0
void sub_0000000140A854D0(unsigned char nArg1)
{
    Object_140A854D0* pLocal1 = (Object_140A854D0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Code", 4, 0, 0, nullptr},
        {"Arg0", 2, 0, 4, nullptr},
        {"Arg1", 2, 0, 8, nullptr},
        {"Duration in frames", 2, 0, 12, nullptr},
        {"reset time in minutes", 4, 0, 16, nullptr},
        {"StringName", 24, 0, 18, (void*)sub_0000000140924FB0},
        {"StringPhrase", 24, 0, 20, (void*)sub_0000000140924FB0},
        {"effectclass", 4, 0, 22, nullptr},
        {"LevelMin", 2, 0, 24, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A854D0_1 tLocal2;
    sub_0000000140A89980(&pLocal1->n19B0, sub_0000000140A877C0(&tLocal2, nArg1, (void*)"shrines", aLocal3));
    sub_0000000140947ED0(&tLocal2);
}
