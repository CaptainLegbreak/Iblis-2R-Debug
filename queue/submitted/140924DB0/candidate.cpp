// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140924DB0;
struct Object_140924DB0_1;
struct Object_140949DB0;
struct Object_140924DB0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140924DB0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct D2DataTablesStrc
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                    // 0x14E0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_0000000140924C10(unsigned char, int);   // 0x0000000140924C10
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140949DB0(Object_140949DB0*, unsigned long long);   // 0x0000000140949DB0
bool sub_0000000140958A70(void*);   // 0x0000000140958A70
void* sub_0000000140959A30(void*);   // 0x0000000140959A30

// 0x0000000140924DB0
int sub_0000000140924DB0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (sub_0000000140958A70(&pLocal1->n14E0))
        return 0;
    if (nArg2 <= 0)
        return ((Object_140924DB0*)sub_0000000140959A30(&pLocal1->n14E0))->n20;
    if (nArg2 > sub_0000000140924C10(nArg1, 0))
        return 0;
    void* pLocal2 = &pLocal1->n14E0;
    return ((Object_140924DB0_1*)sub_0000000140949DB0((Object_140949DB0*)pLocal2, nArg2 + 1))->n20;
}
