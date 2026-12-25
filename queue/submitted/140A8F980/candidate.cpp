// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8F980;
struct Object_140A8F980
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};
struct D2DataTablesStrc
{
    char _unk0x00[0x12A8];
    unsigned char n12A8;                    // 0x12A8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A8ECC0(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A8F8A0(unsigned char);   // 0x0000000140A8F8A0
void* sub_0000000140ABC530(void*, void*);   // 0x0000000140ABC530

// 0x0000000140A8F980
void* sub_0000000140A8F980(unsigned char nArg1, int nArg2)
{
    Object_140A8F980* pLocal1 = (Object_140A8F980*)sub_0000000140A8ECC0(nArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    if (pLocal1->n04 < 0 || pLocal1->n04 >= sub_0000000140A8F8A0(nArg1))
        return nullptr;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    void* pLocal3 = &pLocal2->n12A8;
    return sub_0000000140ABC530(pLocal3, (void*)(long long)pLocal1->n04);
}
