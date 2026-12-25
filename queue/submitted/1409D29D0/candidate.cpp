// The code of 0x00000001409D28E0 with other addresses and constants; the names are placeholders.
struct D2DataTablesStrc;
struct UNIT;
struct Object_1409D29D0;
struct Object_1409D29D0
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001409D33A0(void*, void*);   // 0x00000001409D33A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D29D0
int sub_00000001409D29D0(void* pArg1)
{
    Object_1409D29D0* pLocal1 = (Object_1409D29D0*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0(pArg1, (void*)pLocal1->a2C8[23]);
}
