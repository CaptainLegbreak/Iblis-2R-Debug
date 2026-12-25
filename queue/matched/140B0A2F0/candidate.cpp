// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B0A2F0;
struct Object_140B0A2F0_1;
struct Object_140B0A2F0_2;
struct Object_140B0A2F0_3;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140B0A2F0
{
    void* _unk0x00[3];
};
struct Object_140B0A2F0_1
{
    Object_140B0A2F0_1() = default; Object_140B0A2F0_1(int);
    int _unk0x00[7];
};
struct Object_140B0A2F0_2
{
    char _unk0x00[0x1A18];
    unsigned char n1A18;                // 0x1A18
    char _unk0x1A19[0x17];
    void* p1A30;                        // 0x1A30
    void* p1A38;                        // 0x1A38
};
struct Object_140B0A2F0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x23];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948330(void*);   // 0x0000000140948330
void sub_0000000140B0B0A0(void*, unsigned char, void*, void*);   // 0x0000000140B0B0A0
void sub_0000000140B0B110(void*, unsigned char, void*, void*, void*, void*);   // 0x0000000140B0B110
void* sub_0000000140B0B7A0(void*, void*, unsigned long long);   // 0x0000000140B0B7A0
void* sub_0000000140B0C7B0(void*);   // 0x0000000140B0C7B0
void sub_0000000140B0CB30(void*, void*);   // 0x0000000140B0CB30
void* sub_0000000140B0CD90(void*);   // 0x0000000140B0CD90

// 0x0000000140B0A2F0
void sub_0000000140B0A2F0(unsigned char nArg1)
{
    Object_140B0A2F0_2* pLocal1 = (Object_140B0A2F0_2*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"token", 9, 0, 32, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B0A2F0 tLocal2;
    sub_0000000140B0B110(&tLocal2, nArg1, (void*)"objects", aLocal3, (void*)"objecttokens", (void*)"objecttokens");
    Object_140B0A2F0_1 tLocal4;
    sub_0000000140B0B0A0(&tLocal4, nArg1, (void*)"ObjMode", aLocal3);
    void* pLocal5 = (char*)sub_0000000140B0CD90(&tLocal2) + (long long)sub_0000000140B0CD90(&tLocal4);
    void* pLocal6 = &pLocal1->n1A18;
    sub_0000000140B0CB30(pLocal6, pLocal5);
    void* pLocal7 = sub_0000000140B0C7B0(&pLocal1->n1A18);
    pLocal1->p1A30 = pLocal7;
    void* pLocal8 = sub_0000000140B0CD90(&tLocal2);
    void* pLocal9 = sub_0000000140B0C7B0(&tLocal2);
    sub_0000000140B0B7A0(pLocal7, pLocal9, (unsigned long long)pLocal8);
    pLocal7 = &((Object_140B0A2F0_3*)pLocal7)[(long long)sub_0000000140B0CD90(&tLocal2)].n00;
    pLocal1->p1A38 = pLocal7;
    void* pLocal10 = sub_0000000140B0CD90(&tLocal4);
    void* pLocal11 = sub_0000000140B0C7B0(&tLocal4);
    sub_0000000140B0B7A0(pLocal7, pLocal11, (unsigned long long)pLocal10);
    sub_0000000140948330(&tLocal4);
    sub_0000000140948330(&tLocal2);
}
