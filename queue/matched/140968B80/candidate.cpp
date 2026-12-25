// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140968B80;
struct Object_140968B80_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140968B80
{
    char _unk0x00[0x11C8];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x4A7];
    unsigned char n1670;                // 0x1670
};
struct Object_140968B80_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140947F70(void*);   // 0x0000000140947F70
void* sub_000000014097A1D0(void*, unsigned char, void*, void*);   // 0x000000014097A1D0
void sub_000000014098B2C0(void*, void*);   // 0x000000014098B2C0

// 0x0000000140968B80
void DATATBLS_LoadBooksTxt(unsigned char nArg1)
{
    Object_140968B80* pLocal1 = (Object_140968B80*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 24, 0, 0, (void*)sub_0000000140924FB0},
        {"scrollspellcode", 9, 0, 24, nullptr},
        {"bookspellcode", 9, 0, 28, nullptr},
        {"pSpell", 2, 0, 4, nullptr},
        {"scrollskill", 21, 0, 8, &pLocal1->n11C8},
        {"bookskill", 21, 0, 12, &pLocal1->n11C8},
        {"spellicon", 4, 0, 2, nullptr},
        {"basecost", 2, 0, 16, nullptr},
        {"costpercharge", 2, 0, 20, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140968B80_1 tLocal2;
    sub_000000014098B2C0(&pLocal1->n1670, sub_000000014097A1D0(&tLocal2, nArg1, (void*)"books", aLocal3));
    sub_0000000140947F70(&tLocal2);
}
