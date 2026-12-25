// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A84DC0;
struct Object_140A84DC0
{
    char _unk0x00[0x288];
    void* p288;                         // 0x288
    char _unk0x290[0x1298];
    unsigned char n1528;                // 0x1528
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140A8B660(void*);   // 0x0000000140A8B660
void sub_0000000140A8C670(void*);   // 0x0000000140A8C670
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A84DC0
void sub_0000000140A84DC0(unsigned char nArg1)
{
    Object_140A84DC0* pLocal1 = (Object_140A84DC0*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140A8B660(&pLocal1->n1528);
    sub_0000000140A8C670(&pLocal1->n1528);
    sub_00000001419D8B70(pLocal1->p288);
}
