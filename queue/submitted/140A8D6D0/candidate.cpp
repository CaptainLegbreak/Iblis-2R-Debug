// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8D6D0;
struct Object_140A8D6D0_1;
struct Object_140A8D6D0_2;
struct Object_140A8D6D0_3;
struct Object_140A8D6D0
{
    void* p00;                          // 0x00
};
struct Object_140A8D6D0_1
{
    int n00;                            // 0x00
};
struct Object_140A8D6D0_2
{
    char _unk0x00[0xFD8];
    unsigned char nFD8;                 // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                 // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                // 0x1030
};
struct Object_140A8D6D0_3
{
    int n00;                            // 0x00
};

struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140ABC3E0(void*, void*);   // 0x0000000140ABC3E0
bool sub_0000000140AC9770(void*);   // 0x0000000140AC9770

// 0x0000000140A8D6D0
void* sub_0000000140A8D6D0(unsigned char nArg1, int nArg2, Object_140A8D6D0_1* pArg3)
{
    Object_140A8D6D0_2* pLocal2 = (Object_140A8D6D0_2*)DataTablesGetInstance(nArg1);
    if (!pArg3)
    {
        return 0;
    }
    if (nArg2 < 0 || nArg2 >= (int)(long long)DataTablesGetNumActs(nArg1))
    {
        pArg3->n00 = 0;
        return 0;
    }
    if (sub_0000000140AC9770(&pLocal2->nFD8))
    {
        pArg3->n00 = 0;
        return 0;
    }
    void* pLocal3 = &pLocal2->n1030;
    pArg3->n00 = ((Object_140A8D6D0_3*)((Class_140597370*)pLocal3)->operator[]((void*)(long long)nArg2))->n00;
    void* pLocal1 = &pLocal2->nFF0;
    return ((Object_140A8D6D0*)sub_0000000140ABC3E0(pLocal1, (void*)(long long)nArg2))->p00;
}
