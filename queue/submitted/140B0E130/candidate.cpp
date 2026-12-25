// The code of 0x0000000140A9EDD0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140B0E130;
struct Object_140B0E130
{
    char _unk0x00[0x1588];
    unsigned char n1588;                    // 0x1588
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140B101F0(void*);   // 0x0000000140B101F0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140B10720(void*);   // 0x0000000140B10720

// 0x0000000140B0E130
void sub_0000000140B0E130(unsigned char nArg1)
{
    Object_140B0E130* pLocal1 = (Object_140B0E130*)DataTablesGetInstance(nArg1);
    sub_0000000140B101F0(&pLocal1->n1588);
    sub_0000000140B10720(&pLocal1->n1588);
}
