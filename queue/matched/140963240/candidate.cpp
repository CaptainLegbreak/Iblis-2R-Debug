// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140384160;
struct Object_140999AE0_1;
struct Object_140963240;
struct Object_140963240_1;
struct Object_140963240_2;
struct Object_140963240_3;
struct Object_140963240_4;
struct Object_140963240_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140963240
{
    char _unk0x00[0x1340];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x2D7];
    unsigned char n1618;                // 0x1618
    char _unk0x1619[0x17];
    void* p1630;                        // 0x1630
    void* p1638;                        // 0x1638
};
struct Object_140963240_1
{
    void* _unk0x00[3];
};
struct Object_140963240_2
{
    void* _unk0x00[3];
};
struct Object_140963240_3
{
    long long _unk0x00[9];
};
struct Object_140963240_4
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_140963240_5
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948270(void*);   // 0x0000000140948270
void sub_000000014097BF60(void*, unsigned char, void*, void*);   // 0x000000014097BF60
void* sub_0000000140982930(void*, void*, unsigned long long);   // 0x0000000140982930
void* sub_0000000140998C20(void*);   // 0x0000000140998C20
void* sub_0000000140999580(void*);   // 0x0000000140999580
void* sub_0000000140999AE0(Object_140999AE0_1*);   // 0x0000000140999AE0
void sub_000000014099FAA0(void*, void*);   // 0x000000014099FAA0
void* sub_00000001409A1BD0(void*);   // 0x00000001409A1BD0
unsigned short sub_0000000140F449C0(Object_140384160);   // 0x0000000140F449C0
// iblis: differs an object is passed by value

// 0x0000000140963240
void DATATBLS_LoadRareSuffix_PrefixTxt(unsigned char nArg1)
{
    Object_140963240* pLocal1 = (Object_140963240*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 38, nullptr},
        {"version", 3, 0, 14, nullptr},
        {"itype1", 15, 0, 16, &pLocal1->n1340},
        {"itype2", 15, 0, 18, &pLocal1->n1340},
        {"itype3", 15, 0, 20, &pLocal1->n1340},
        {"itype4", 15, 0, 22, &pLocal1->n1340},
        {"itype5", 15, 0, 24, &pLocal1->n1340},
        {"itype6", 15, 0, 26, &pLocal1->n1340},
        {"itype7", 15, 0, 28, &pLocal1->n1340},
        {"etype1", 15, 0, 30, &pLocal1->n1340},
        {"etype2", 15, 0, 32, &pLocal1->n1340},
        {"etype3", 15, 0, 34, &pLocal1->n1340},
        {"etype4", 15, 0, 36, &pLocal1->n1340},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140963240_1 tLocal2;
    sub_000000014097BF60(&tLocal2, nArg1, (void*)"RareSuffix", aLocal3);
    Object_140963240_2 tLocal4;
    sub_000000014097BF60(&tLocal4, nArg1, (void*)"RarePrefix", aLocal3);
    void* pLocal5 = &pLocal1->n1618;
    sub_000000014099FAA0(pLocal5, (char*)sub_00000001409A1BD0(&tLocal2) + (long long)sub_00000001409A1BD0(&tLocal4));
    pLocal1->p1630 = sub_0000000140999580(&pLocal1->n1618);
    void* pLocal6 = sub_00000001409A1BD0(&tLocal2);
    void* pLocal7 = sub_0000000140999580(&tLocal2);
    void* pLocal8 = pLocal1->p1630;
    sub_0000000140982930(pLocal8, pLocal7, (unsigned long long)pLocal6);
    pLocal1->p1638 = (Object_140963240_3*)pLocal1->p1630 + ((long long)sub_00000001409A1BD0(&tLocal2));
    void* pLocal9 = sub_00000001409A1BD0(&tLocal4);
    void* pLocal10 = sub_0000000140999580(&tLocal4);
    void* pLocal11 = pLocal1->p1638;
    sub_0000000140982930(pLocal11, pLocal10, (unsigned long long)pLocal9);
    sub_0000000140948270(&tLocal4);
    sub_0000000140948270(&tLocal2);
    void* pLocal12 = &pLocal1->n1618;
    Object_140963240_4* pLocal13 = (Object_140963240_4*)sub_0000000140998C20(pLocal12);
    void* pLocal14 = sub_0000000140999AE0((Object_140999AE0_1*)pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_140963240_4*)(&pLocal13->n48))
    {
        Object_140963240_5* pLocal15 = (Object_140963240_5*)pLocal13;
        pLocal15->n0C = sub_0000000140F449C0(Object_140384160(&pLocal15->n26));
    }
}
