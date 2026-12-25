// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140735FF0_1;
struct D2DataTablesStrc
{
    char _unk0x00[0x1860];
    unsigned char n1860;                    // 0x1860
};

void* sub_0000000140734C80(void*, void*, int);   // 0x0000000140734C80
void* sub_0000000140734DB0(void*, void*);   // 0x0000000140734DB0
void* sub_0000000140735FD0(void*);   // 0x0000000140735FD0
void* sub_0000000140735FF0(Object_140735FF0_1*);   // 0x0000000140735FF0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140735C00
void* sub_0000000140735C00(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int nLocal2;
    int nLocal3 = *(int*)sub_0000000140734DB0(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140735FF0((Object_140735FF0_1*)(&pLocal1->n1860));
    void* pLocal6 = sub_0000000140735FD0(&pLocal1->n1860);
    return sub_0000000140734C80(pLocal6, pLocal5, nLocal4);
}
