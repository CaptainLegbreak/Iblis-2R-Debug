// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x15E8];
    unsigned char n15E8;                // 0x15E8
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409990A0(void*);   // 0x00000001409990A0
void sub_00000001409A0F70(void*);   // 0x00000001409A0F70

// 0x00000001409631F0
void sub_00000001409631F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409990A0(&pLocal1->n15E8);
    sub_00000001409A0F70(&pLocal1->n15E8);
}
