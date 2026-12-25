// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14096CC50;
struct Object_14096CC50_1;
struct Object_14096CC50_1
{
    void* _unk0x00[3];
};
struct Object_14096CC50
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
    char _unk0x00[0x1320];
    unsigned char n1320;                    // 0x1320
    char _unk0x1321[0x17];
    void* p1338;                            // 0x1338
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140947EB0(void*);   // 0x0000000140947EB0
void* sub_0000000140979F20(void*, unsigned char, void*, void*);   // 0x0000000140979F20
void* sub_000000014098B260(void*, void*);   // 0x000000014098B260
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x000000014096CC50
void sub_000000014096CC50(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_14096CC50 tLocal2;
    tLocal2.p00 = (void*)"Name";
    tLocal2.n08 = 19;
    tLocal2.n0C = 5;
    tLocal2.p10 = nullptr;
    tLocal2.p18 = &pLocal1->p1338;
    tLocal2.p20 = (void*)"end";
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    pLocal1->p1338 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x833);
    Object_14096CC50_1 tLocal3;
    sub_000000014098B260(&pLocal1->n1320, sub_0000000140979F20(&tLocal3, nArg1, (void*)"RunewordUICategories", &tLocal2));
    sub_0000000140947EB0(&tLocal3);
}
