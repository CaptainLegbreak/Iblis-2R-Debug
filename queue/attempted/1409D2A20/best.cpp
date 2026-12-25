// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct UNIT;
struct Object_1409D2A20;
struct Object_1409D2A20
{
    char _unk0x00[0x2C8];
    long long a2C8[1];
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001409D33A0(void*, void*);   // 0x00000001409D33A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D2A20
int sub_00000001409D2A20(void* pArg1)
{
    Object_1409D2A20* pLocal1 = (Object_1409D2A20*)DATATBLS_GetDataTables(UnitGetGameVersion((UNIT const*)pArg1));
    return sub_00000001409D33A0(pArg1, (void*)pLocal1->a2C8[24]);
}
