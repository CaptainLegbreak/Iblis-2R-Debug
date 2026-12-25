// The code of 0x0000000140A9EDD0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140A99E80;
struct Object_140A99E80
{
    char _unk0x00[0xD38];
    unsigned char nD38;                    // 0xD38
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC9360(void*);   // 0x0000000140AC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140AD1890(void*);   // 0x0000000140AD1890

// 0x0000000140A99E80
void sub_0000000140A99E80(unsigned char nArg1)
{
    Object_140A99E80* pLocal1 = (Object_140A99E80*)DataTablesGetInstance(nArg1);
    sub_0000000140AC9360(&pLocal1->nD38);
    sub_0000000140AD1890(&pLocal1->nD38);
}
