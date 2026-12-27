// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B2C570;
struct Object_140B2C570
{
    char _unk0x00[0x1220];
    void* p1220;                        // 0x1220
    unsigned char n1228;                // 0x1228
};

struct sub_0000000140B2E500_Vector
{
    void sub_0000000140B2E500();   // 0x0000000140B2E500
    void* _unk0x00[1];
};
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140B2EA30(void*);   // 0x0000000140B2EA30
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70

// 0x0000000140B2C570
void sub_0000000140B2C570(unsigned char nArg1)
{
    Object_140B2C570* pLocal1 = (Object_140B2C570*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->p1220);
    ((sub_0000000140B2E500_Vector*)(&pLocal1->n1228))->sub_0000000140B2E500();
    sub_0000000140B2EA30(&pLocal1->n1228);
}
