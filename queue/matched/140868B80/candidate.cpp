// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemsTable;
struct Object_140868B80;
struct Object_140868B80_1;
struct Object_140868B80_2;
struct Object_140868B80_2
{
    void* _unk0x00[3];
};
struct Object_140868B80_1
{
    void* _unk0x00[3];
};
struct Object_140868B80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x9F];
    unsigned char n120;                     // 0x120
};
struct D2ItemsTable
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1388];
    unsigned char n1388;                    // 0x1388
    char _unk0x1389[0x3F];
    unsigned char n13C8;                    // 0x13C8
};

void* sub_000000014068AD90(void*);   // 0x000000014068AD90
bool sub_0000000140868710(void*);   // 0x0000000140868710
bool sub_0000000140868790(void*);   // 0x0000000140868790
bool sub_00000001408687D0(void*);   // 0x00000001408687D0
void sub_0000000140869360(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140869360
void sub_0000000140869550(void*, void*, void*, void*, unsigned char);   // 0x0000000140869550
void sub_0000000140869920(void*, void*, void*, void*, unsigned char);   // 0x0000000140869920
void* sub_000000014086B780(void*, void*);   // 0x000000014086B780
void* sub_000000014086B800(void*, void*);   // 0x000000014086B800
void* sub_000000014086BFA0(void*, void*);   // 0x000000014086BFA0
void* sub_000000014086C060(void*, void*);   // 0x000000014086C060
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0

// 0x0000000140868B80
void sub_0000000140868B80(Object_140868B80* pArg1, unsigned char nArg2)
{
    pArg1->n120 = nArg2;
    D2ItemsTable* pLocal1 = (D2ItemsTable*)DATATBLS_GetItemsTable(nArg2);
    if (pLocal1 && !sub_0000000140868710(&pLocal1->n00))
    {
        void* pLocal2 = &pArg1->n80;
        void* pLocal3 = sub_000000014086BFA0(pLocal2, nullptr);
        void* pLocal4 = &pArg1->n08;
        void* pLocal5 = sub_000000014086C060(pLocal4, nullptr);
        void* pLocal6 = sub_000000014068AD90(&pLocal1->n00);
        void* pLocal7 = pLocal1->p18;
        sub_0000000140869360(pArg1, pLocal7, pLocal6, pLocal5, pLocal3, 0);
        pArg1->n00 = 1;
    }
    D2DataTablesStrc* pLocal8 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg2);
    if (!sub_0000000140868790(&pLocal8->n1388))
    {
        void* pLocal9 = &pArg1->n80;
        void* pLocal10 = sub_000000014086BFA0(pLocal9, (void*)1);
        void* pLocal11 = &pArg1->n08;
        void* pLocal12 = sub_000000014086C060(pLocal11, (void*)1);
        Object_140868B80_1 tLocal13;
        Object_140868B80_1* pLocal14 = &tLocal13;
        void* pLocal15 = sub_000000014086B780(pLocal14, &pLocal8->n1388);
        sub_0000000140869550(pArg1, pLocal15, pLocal12, pLocal10, 1);
    }
    if (!sub_00000001408687D0(&pLocal8->n13C8))
    {
        void* pLocal16 = &pArg1->n80;
        void* pLocal17 = sub_000000014086BFA0(pLocal16, (void*)2);
        void* pLocal18 = &pArg1->n08;
        void* pLocal19 = sub_000000014086C060(pLocal18, (void*)2);
        Object_140868B80_2 tLocal20;
        Object_140868B80_2* pLocal21 = &tLocal20;
        void* pLocal22 = sub_000000014086B800(pLocal21, &pLocal8->n13C8);
        sub_0000000140869920(pArg1, pLocal22, pLocal19, pLocal17, 2);
    }
}
