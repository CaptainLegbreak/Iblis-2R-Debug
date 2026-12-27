// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1140];
    unsigned char n1140;                // 0x1140
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC8E20(void*);   // 0x0000000140AC8E20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AD0710(void*);   // 0x0000000140AD0710

// 0x0000000140A9EDD0
void sub_0000000140A9EDD0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140AC8E20(&pLocal1->n1140);
    sub_0000000140AD0710(&pLocal1->n1140);
}
