// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140967930;
struct Object_140967930
{
    char _unk0x00[0x1380];
    void* p1380;                        // 0x1380
    unsigned char n1388;                // 0x1388
    char _unk0x1389[0x17];
    void* p13A0;                        // 0x13A0
    unsigned char n13A8;                // 0x13A8
};

struct sub_0000000140999280_Vector
{
    void sub_0000000140999280();   // 0x0000000140999280
    void* _unk0x00[1];
};
struct sub_00000001409992E0_Vector
{
    void sub_00000001409992E0();   // 0x00000001409992E0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409A15B0(void*);   // 0x00000001409A15B0
void sub_00000001409A16F0(void*);   // 0x00000001409A16F0
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140967930
void DATATBLS_UnloadSets_SetItemsTxt(unsigned char nArg1)
{
    Object_140967930* pLocal1 = (Object_140967930*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->p1380);
    sub_00000001419D8B70(pLocal1->p13A0);
    ((sub_0000000140999280_Vector*)(&pLocal1->n13A8))->sub_0000000140999280();
    sub_00000001409A15B0(&pLocal1->n13A8);
    ((sub_00000001409992E0_Vector*)(&pLocal1->n1388))->sub_00000001409992E0();
    sub_00000001409A16F0(&pLocal1->n1388);
}
