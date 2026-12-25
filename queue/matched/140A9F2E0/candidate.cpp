// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9F2E0;
struct Object_140A9F2E0_1;
struct Object_140A9F2E0_2;
struct Object_140A9F2E0
{
    char _unk0x00[0xFD8];
    unsigned char nFD8;                 // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                 // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                // 0x1030
};
struct Object_140A9F2E0_1
{
    void* p00;                          // 0x00
};
struct Object_140A9F2E0_2
{
    int n00;                            // 0x00
};

void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140ABC3E0(void*, void*);   // 0x0000000140ABC3E0
void sub_0000000140AC9060(void*);   // 0x0000000140AC9060
void sub_0000000140AD0E90(void*);   // 0x0000000140AD0E90

// 0x0000000140A9F2E0
void sub_0000000140A9F2E0(unsigned char nArg1)
{
    Object_140A9F2E0* pLocal1 = (Object_140A9F2E0*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9060(&pLocal1->nFD8);
    sub_0000000140AD0E90(&pLocal1->nFD8);
    int nLocal2 = 0;
    for (; nLocal2 < (int)(long long)DataTablesGetNumActs(nArg1); ++nLocal2)
    {
        void* pLocal3 = &pLocal1->nFF0;
        ((Object_140A9F2E0_1*)sub_0000000140ABC3E0(pLocal3, (void*)(long long)nLocal2))->p00 = 0;
        void* pLocal4 = &pLocal1->n1030;
        ((Object_140A9F2E0_2*)sub_0000000140597370(pLocal4, (void*)(long long)nLocal2))->n00 = 0;
    }
}
