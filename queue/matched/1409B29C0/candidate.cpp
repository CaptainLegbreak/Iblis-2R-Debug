// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409B29C0;
struct Object_1409B29C0
{
    char _unk0x00[0x1460];
    unsigned char n1460;                // 0x1460
    char _unk0x1461[0x17];
    void* p1478;                        // 0x1478
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_00000001409CC4C0(void*);   // 0x00000001409CC4C0
void sub_00000001409D0930(void*);   // 0x00000001409D0930
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x00000001409B29C0
void sub_00000001409B29C0(unsigned char nArg1)
{
    Object_1409B29C0* pLocal1 = (Object_1409B29C0*)DATATBLS_GetDataTables(nArg1);
    sub_00000001409CC4C0(&pLocal1->n1460);
    sub_00000001409D0930(&pLocal1->n1460);
    sub_00000001419D8B70(pLocal1->p1478);
}
