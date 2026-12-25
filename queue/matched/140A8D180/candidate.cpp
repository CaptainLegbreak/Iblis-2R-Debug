// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8D180;
struct Object_140AC9A30_1;
struct Object_140A8D180
{
    int n00;                                // 0x00
    char _unk0x04[0x48];
};
struct D2DataTablesStrc
{
    char _unk0x00[0xD38];
    unsigned char nD38;                     // 0xD38
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140AC8C60(void*);   // 0x0000000140AC8C60
void* sub_0000000140AC9A30(Object_140AC9A30_1*);   // 0x0000000140AC9A30

// 0x0000000140A8D180
void* sub_0000000140A8D180(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140AC9A30_1* pLocal2 = (Object_140AC9A30_1*)(&pLocal1->nD38);
    Object_140A8D180* pLocal3 = (Object_140A8D180*)sub_0000000140AC8C60(pLocal2);
    for (Object_140A8D180* pLocal4 = (Object_140A8D180*)sub_0000000140AC9A30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140A8D180* pLocal5 = pLocal3;
        if (pLocal5->n00 == nArg2)
            return pLocal5;
    }
    return nullptr;
}
