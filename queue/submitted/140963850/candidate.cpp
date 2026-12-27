// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1618];
    unsigned char n1618;                // 0x1618
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409991C0(void*);   // 0x00000001409991C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409A1330(void*);   // 0x00000001409A1330

// 0x0000000140963850
void sub_0000000140963850(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409991C0(&pLocal1->n1618);
    sub_00000001409A1330(&pLocal1->n1618);
}
