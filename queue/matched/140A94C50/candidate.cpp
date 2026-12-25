// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A94C50;
struct Object_140A94C50_1;
struct Object_140A94C50_2;
struct Object_140A94C50_2
{
    char _unk0x00[0x18];
};
struct Object_140A94C50_1
{
    void* _unk0x00[3];
};
struct Object_140A94C50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1950];
    Object_140A94C50_2 at1950[1];           // 0x1950
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void sub_0000000140947DD0(void*);   // 0x0000000140947DD0
void* sub_0000000140AABF90(void*, unsigned char, void*, void*);   // 0x0000000140AABF90
void* sub_0000000140ABBD70(void*, void*);   // 0x0000000140ABBD70

// 0x0000000140A94C50
void sub_0000000140A94C50(unsigned char nArg1, void* pArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140A94C50 tLocal2;
    tLocal2.p00 = (void*)"Name";
    tLocal2.n08 = 24;
    tLocal2.n0C = 0;
    tLocal2.p10 = nullptr;
    tLocal2.p18 = (void*)sub_0000000140924FB0;
    tLocal2.p20 = (void*)"end";
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    if (nArg3 < 0 || nArg3 >= 3)
        return;
    Object_140A94C50_1 tLocal3;
    sub_0000000140ABBD70(&pLocal1->at1950[nArg3], sub_0000000140AABF90(&tLocal3, nArg1, pArg2, &tLocal2));
    sub_0000000140947DD0(&tLocal3);
}
