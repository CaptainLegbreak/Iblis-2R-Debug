// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A9EDD0;
struct Object_140A9EDD0
{
    char _unk0x00[0x1140];
    unsigned char n1140;                // 0x1140
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140AC8E20(void*);   // 0x0000000140AC8E20
void sub_0000000140AD0710(void*);   // 0x0000000140AD0710

// 0x0000000140A9EDD0
void sub_0000000140A9EDD0(unsigned char nArg1)
{
    Object_140A9EDD0* pLocal1 = (Object_140A9EDD0*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140AC8E20(&pLocal1->n1140);
    sub_0000000140AD0710(&pLocal1->n1140);
}
