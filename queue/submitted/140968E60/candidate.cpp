// The code of 0x0000000140A857B0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1670];
    unsigned char n1670;                // 0x1670
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998E00(void*);   // 0x0000000140998E00
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A06B0(void*);   // 0x00000001409A06B0

// 0x0000000140968E60
void sub_0000000140968E60(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998E00(&pLocal1->n1670);
    sub_00000001409A06B0(&pLocal1->n1670);
}
