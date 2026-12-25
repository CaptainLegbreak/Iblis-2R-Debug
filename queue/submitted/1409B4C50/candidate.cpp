// The code of 0x00000001409B3EC0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_1409B4C50;
struct Object_1409B4C50
{
    char _unk0x00[0x1890];
    unsigned char n1890;                    // 0x1890
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409CC640(void*);   // 0x00000001409CC640
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409D0E30(void*);   // 0x00000001409D0E30

// 0x00000001409B4C50
void sub_00000001409B4C50(unsigned char nArg1)
{
    Object_1409B4C50* pLocal1 = (Object_1409B4C50*)DataTablesGetInstance(nArg1);
    sub_00000001409CC640(&pLocal1->n1890);
    sub_00000001409D0E30(&pLocal1->n1890);
}
