// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1510];
    unsigned char n1510;                    // 0x1510
};

void* sub_00000001404C8AC0(void*, void*);   // 0x00000001404C8AC0
void* sub_00000001404CE1A0(void*);   // 0x00000001404CE1A0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404C9EF0
void* sub_00000001404C9EF0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    (void)(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001404CE1A0(&pLocal1->n1510) || (_wassert((wchar_t const*)L"nIndex >= 0 && size_t(nIndex) < dataTable->customNpcStats.size()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 0x84B), 0));
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001404CE1A0(&pLocal1->n1510))
        return nullptr;
    void* pLocal2 = &pLocal1->n1510;
    return sub_00000001404C8AC0(pLocal2, (void*)(long long)nArg2);
}
