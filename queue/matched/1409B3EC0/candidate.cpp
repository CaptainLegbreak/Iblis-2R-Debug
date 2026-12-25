// The code of 0x0000000140A857B0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_1409B3EC0;
struct Object_1409B3EC0
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409CC3A0(void*);   // 0x00000001409CC3A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409D0570(void*);   // 0x00000001409D0570

// 0x00000001409B3EC0
void sub_00000001409B3EC0(unsigned char nArg1)
{
    Object_1409B3EC0* pLocal1 = (Object_1409B3EC0*)DataTablesGetInstance(nArg1);
    sub_00000001409CC3A0(&pLocal1->n1878);
    sub_00000001409D0570(&pLocal1->n1878);
}
