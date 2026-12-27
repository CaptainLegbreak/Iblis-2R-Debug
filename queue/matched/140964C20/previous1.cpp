// The code of 0x0000000140B2C570 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140964C20;
struct Object_140964C20
{
    char _unk0x00[0x13C0];
    void* p13C0;                            // 0x13C0
    unsigned char n13C8;                    // 0x13C8
};

struct sub_00000001409993A0_Vector
{
    void sub_00000001409993A0();   // 0x00000001409993A0
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409A1970(void*);   // 0x00000001409A1970
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140964C20
void sub_0000000140964C20(unsigned char nArg1)
{
    Object_140964C20* pLocal1 = (Object_140964C20*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->p13C0);
    ((sub_00000001409993A0_Vector*)(&pLocal1->n13C8))->sub_00000001409993A0();
    sub_00000001409A1970(&pLocal1->n13C8);
}
