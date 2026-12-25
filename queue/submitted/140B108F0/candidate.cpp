// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B108F0;
struct Object_140B108F0_1;
struct Object_140B108F0
{
    char _unk0x00[0x1558];
    unsigned char n1558;                // 0x1558
};
struct Object_140B108F0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140B13520(void*, void*);   // 0x0000000140B13520

// 0x0000000140B108F0
unsigned char sub_0000000140B108F0(unsigned char nArg1, int nArg2)
{
    Object_140B108F0* pLocal1 = (Object_140B108F0*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1558;
    return (unsigned char)((Object_140B108F0_1*)sub_0000000140B13520(pLocal2, (void*)(long long)nArg2))->n04;
}
