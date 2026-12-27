// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x14A0];
    unsigned char n14A0;                // 0x14A0
    char _unk0x14A1[0x407];
    unsigned char n18A8;                // 0x18A8
};

void sub_0000000140396740(void*);   // 0x0000000140396740
// iblis: differs the types here are placeholders, and the code is the same
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409CC340(void*);   // 0x00000001409CC340
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D0430(void*);   // 0x00000001409D0430
void sub_00000001409D0F70(void*);   // 0x00000001409D0F70

// 0x00000001409B3510
void sub_00000001409B3510(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC340(&pLocal1->n14A0);
    sub_00000001409D0430(&pLocal1->n14A0);
    sub_0000000140396740(&pLocal1->n18A8);
    sub_00000001409D0F70(&pLocal1->n18A8);
}
