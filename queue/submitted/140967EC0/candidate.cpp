// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1640];
    unsigned char n1640;                // 0x1640
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998EC0(void*);   // 0x0000000140998EC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A0930(void*);   // 0x00000001409A0930

// 0x0000000140967EC0
void sub_0000000140967EC0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998EC0(&pLocal1->n1640);
    sub_00000001409A0930(&pLocal1->n1640);
}
