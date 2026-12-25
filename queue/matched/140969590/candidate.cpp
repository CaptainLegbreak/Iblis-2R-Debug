// The code of 0x0000000140968E60 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct Object_140969590;
struct Object_140969590
{
    char _unk0x00[0x16A0];
    unsigned char n16A0;                    // 0x16A0
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140998F20(void*);   // 0x0000000140998F20
void sub_00000001409A0A70(void*);   // 0x00000001409A0A70

// 0x0000000140969590
void sub_0000000140969590(unsigned char nArg1)
{
    Object_140969590* pLocal1 = (Object_140969590*)DataTablesGetInstance(nArg1);
    sub_0000000140998F20(&pLocal1->n16A0);
    sub_00000001409A0A70(&pLocal1->n16A0);
}
