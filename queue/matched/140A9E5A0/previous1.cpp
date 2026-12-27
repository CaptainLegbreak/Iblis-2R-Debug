// The code of 0x0000000140A84DC0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140A9E5A0;
struct Object_140A9E5A0
{
    char _unk0x00[0x13E0];
    void* p13E0;                             // 0x13E0
    unsigned char n13E8;                    // 0x13E8
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AC91E0(void*);   // 0x0000000140AC91E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140AD1390(void*);   // 0x0000000140AD1390
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140A9E5A0
void sub_0000000140A9E5A0(unsigned char nArg1)
{
    Object_140A9E5A0* pLocal1 = (Object_140A9E5A0*)DataTablesGetInstance(nArg1);
    sub_0000000140AC91E0(&pLocal1->n13E8);
    sub_0000000140AD1390(&pLocal1->n13E8);
    sub_00000001419D8B70(pLocal1->p13E0);
}
