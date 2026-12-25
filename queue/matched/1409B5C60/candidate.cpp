// The code of 0x00000001409B3EC0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_1409B5C60;
struct Object_1409B5C60
{
    char _unk0x00[0x1908];
    unsigned char n1908;                    // 0x1908
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409CC580(void*);   // 0x00000001409CC580
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409D0BB0(void*);   // 0x00000001409D0BB0

// 0x00000001409B5C60
void sub_00000001409B5C60(unsigned char nArg1)
{
    Object_1409B5C60* pLocal1 = (Object_1409B5C60*)DataTablesGetInstance(nArg1);
    sub_00000001409CC580(&pLocal1->n1908);
    sub_00000001409D0BB0(&pLocal1->n1908);
}
