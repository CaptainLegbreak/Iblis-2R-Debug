// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09F20;
struct Object_140B09F20_1;
struct Object_140B09F20_2;
struct Object_140B09F20_3;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B09F20
{
    void* _unk0x00[3];
};
struct Object_140B09F20_1
{
    Object_140B09F20_1() = default; Object_140B09F20_1(int);
    int _unk0x00[7];
};
struct Object_140B09F20_2
{
    char _unk0x00[0x19C8];
    unsigned char n19C8;                // 0x19C8
    char _unk0x19C9[0x17];
    void* p19E0;                        // 0x19E0
    void* p19E8;                        // 0x19E8
};
struct Object_140B09F20_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x23];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948330(void*);   // 0x0000000140948330
void sub_0000000140B0B0A0(void*, unsigned char, void*, void*);   // 0x0000000140B0B0A0
void* sub_0000000140B0B7A0(void*, void*, unsigned long long);   // 0x0000000140B0B7A0
void* sub_0000000140B0C7B0(void*);   // 0x0000000140B0C7B0
void sub_0000000140B0CB30(void*, void*);   // 0x0000000140B0CB30
void* sub_0000000140B0CD90(void*);   // 0x0000000140B0CD90

// 0x0000000140B09F20
void sub_0000000140B09F20(unsigned char nArg1)
{
    Object_140B09F20_2* pLocal1 = (Object_140B09F20_2*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"token", 9, 0, 32, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B09F20 tLocal2;
    sub_0000000140B0B0A0(&tLocal2, nArg1, (void*)"PlrType", aLocal3);
    Object_140B09F20_1 tLocal4;
    sub_0000000140B0B0A0(&tLocal4, nArg1, (void*)"PlrMode", aLocal3);
    void* pLocal5 = (char*)sub_0000000140B0CD90(&tLocal2) + (long long)sub_0000000140B0CD90(&tLocal4);
    void* pLocal6 = &pLocal1->n19C8;
    sub_0000000140B0CB30(pLocal6, pLocal5);
    void* pLocal7 = sub_0000000140B0C7B0(&pLocal1->n19C8);
    pLocal1->p19E0 = pLocal7;
    void* pLocal8 = sub_0000000140B0CD90(&tLocal2);
    void* pLocal9 = sub_0000000140B0C7B0(&tLocal2);
    sub_0000000140B0B7A0(pLocal7, pLocal9, (unsigned long long)pLocal8);
    pLocal7 = &((Object_140B09F20_3*)pLocal7)[(long long)sub_0000000140B0CD90(&tLocal2)].n00;
    pLocal1->p19E8 = pLocal7;
    void* pLocal10 = sub_0000000140B0CD90(&tLocal4);
    void* pLocal11 = sub_0000000140B0C7B0(&tLocal4);
    sub_0000000140B0B7A0(pLocal7, pLocal11, (unsigned long long)pLocal10);
    sub_0000000140948330(&tLocal4);
    sub_0000000140948330(&tLocal2);
}
