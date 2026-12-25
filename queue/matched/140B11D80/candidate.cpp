// The code of 0x0000000140A9EDD0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140B11D80;
struct Object_140B11D80
{
    char _unk0x00[0x1558];
    unsigned char n1558;                    // 0x1558
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140B13EA0(void*);   // 0x0000000140B13EA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140B143D0(void*);   // 0x0000000140B143D0

// 0x0000000140B11D80
void sub_0000000140B11D80(unsigned char nArg1)
{
    Object_140B11D80* pLocal1 = (Object_140B11D80*)DataTablesGetInstance(nArg1);
    sub_0000000140B13EA0(&pLocal1->n1558);
    sub_0000000140B143D0(&pLocal1->n1558);
}
