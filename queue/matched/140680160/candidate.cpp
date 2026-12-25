// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemTypesTxt;
struct D2DataTablesStrc
{
    char _unk0x00[0x1348];
    unsigned char n1348;                    // 0x1348
};

void* sub_000000014067A820(void*, void*);   // 0x000000014067A820
void* sub_000000014068C070(void*);   // 0x000000014068C070
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140680160
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    (void)(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_000000014068C070(&pLocal1->n1348) || (_wassert((wchar_t const*)L"nIndex >= 0 && size_t(nIndex) < dataTable->itemTypes.size()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 0x717), 0));
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_000000014068C070(&pLocal1->n1348))
        return nullptr;
    void* pLocal2 = &pLocal1->n1348;
    return (D2ItemTypesTxt*)sub_000000014067A820(pLocal2, (void*)(long long)nArg2);
}
