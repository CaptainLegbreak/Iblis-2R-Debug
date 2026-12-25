// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9EE20;
struct Object_140A9EF80;
struct Object_140A9EF80_1;
struct Object_140A9EF80_2;
struct Object_140A9EF80_3;
struct Object_140A9EF80_4;
struct Object_140A9EF80_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A9EF80
{
    char _unk0x00[0xFD8];
    unsigned char nFD8;                 // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                 // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                // 0x1030
};
struct Object_140A9EF80_1
{
    void* _unk0x00[4];
};
struct Object_140A9EF80_2
{
    void* p00;                          // 0x00
};
struct Object_140A9EF80_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140A9EF80_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140A9EF80_5
{
    int n00;                            // 0x00
};

struct Object_140ACE7B0
{
    void* sub_0000000140ACE7B0(unsigned long long, void*);   // 0x0000000140ACE7B0
    void* _unk0x00[1];
};
struct Object_140958DA0
{
    void* sub_0000000140ACE690(unsigned long long, void*);   // 0x0000000140ACE690
    void* _unk0x00[1];
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140948150(void*);   // 0x0000000140948150
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void sub_0000000140A9EE20(unsigned char, char*, Object_140A9EE20*, int, void*, int);   // 0x0000000140A9EE20
void* sub_0000000140AAC7A0(void*, unsigned char, void*, void*);   // 0x0000000140AAC7A0
void sub_0000000140ABBEF0(void*, void*);   // 0x0000000140ABBEF0
void* sub_0000000140ABC3E0(void*, void*);   // 0x0000000140ABC3E0
void* sub_0000000140AC8B80(void*);   // 0x0000000140AC8B80
void* sub_0000000140AC95C0(void*);   // 0x0000000140AC95C0
void* sub_0000000140AC9910(void*);   // 0x0000000140AC9910

// 0x0000000140A9EF80
void sub_0000000140A9EF80(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Act", 4, 0, 0, nullptr},
        {"Place", 26, 0, 0, (void*)sub_0000000140A9EE20},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140A9EF80* pLocal1 = (Object_140A9EF80*)DataTablesGetInstance(nArg1);
    Object_140A9EF80_1 tLocal2;
    sub_0000000140ABBEF0(&pLocal1->nFD8, sub_0000000140AAC7A0(&tLocal2, nArg1, (void*)"MonPreset", aLocal3));
    sub_0000000140948150(&tLocal2);
    int nLocal4 = (int)(long long)DataTablesGetNumActs(nArg1);
    void* pLocal5 = &pLocal1->nFF0;
    void* pLocal6 = 0;
    ((Object_140ACE7B0*)pLocal5)->sub_0000000140ACE7B0((long long)nLocal4, &pLocal6);
    void* pLocal7 = &pLocal1->n1030;
    int nLocal8 = 0;
    ((Object_140958DA0*)pLocal7)->sub_0000000140ACE690((long long)nLocal4, &nLocal8);
    int nLocal9 = 0;
    int nLocal10 = 0;
    void* pLocal11 = sub_0000000140AC95C0(&pLocal1->nFD8);
    void* pLocal12 = &pLocal1->nFF0;
    ((Object_140A9EF80_2*)sub_0000000140ABC3E0(pLocal12, (void*)(long long)nLocal9))->p00 = pLocal11;
    void* pLocal13 = &pLocal1->nFD8;
    Object_140A9EF80_3* pLocal14 = (Object_140A9EF80_3*)sub_0000000140AC8B80(pLocal13);
    void* pLocal15 = sub_0000000140AC9910(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_140A9EF80_3*)(&pLocal14->n04))
    {
        Object_140A9EF80_4* pLocal16 = (Object_140A9EF80_4*)pLocal14;
        while (pLocal16->n00 > nLocal9 + 1)
        {
            if (nLocal9 < nLocal4)
            {
                void* pLocal17 = &pLocal1->n1030;
                ((Object_140A9EF80_5*)((Class_140597370*)pLocal17)->operator[]((void*)(long long)nLocal9))->n00 = nLocal10;
            }
            ++nLocal9;
            nLocal10 = 0;
            if (nLocal9 < nLocal4)
            {
                void* pLocal18 = &pLocal1->nFF0;
                ((Object_140A9EF80_2*)sub_0000000140ABC3E0(pLocal18, (void*)(long long)nLocal9))->p00 = pLocal16;
            }
        }
        ++nLocal10;
    }
    if (nLocal9 < nLocal4)
    {
        void* pLocal19 = &pLocal1->n1030;
        ((Object_140A9EF80_5*)((Class_140597370*)pLocal19)->operator[]((void*)(long long)nLocal9))->n00 = nLocal10;
    }
}
