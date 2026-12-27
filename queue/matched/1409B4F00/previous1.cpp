// The code of 0x00000001409B3EC0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_1409B4F00;
struct Object_1409B4F00
{
    char _unk0x00[0x18C0];
    unsigned char n18C0;                    // 0x18C0
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409CC400(void*);   // 0x00000001409CC400
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409D06B0(void*);   // 0x00000001409D06B0

// 0x00000001409B4F00
void sub_00000001409B4F00(unsigned char nArg1)
{
    Object_1409B4F00* pLocal1 = (Object_1409B4F00*)DataTablesGetInstance(nArg1);
    sub_00000001409CC400(&pLocal1->n18C0);
    sub_00000001409D06B0(&pLocal1->n18C0);
}
