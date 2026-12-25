// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x14F8];
    unsigned char n14F8;                    // 0x14F8
};

int sub_0000000140382210(void*);   // 0x0000000140382210
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140949D40(void*, void*);   // 0x0000000140949D40
void* sub_000000014095DDC0(void*);   // 0x000000014095DDC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924E60
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    (void)(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_000000014095DDC0(&pLocal1->n14F8) || (_wassert((wchar_t const*)L"nDifficultyLevel >= 0 && size_t(nDifficultyLevel) < dataTable->difficultyLevels.size()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x5A5), 0));
    nArg2 = (nArg2 > 0 ? nArg2 : 0) < sub_0000000140382210(sub_000000014095DDC0(&pLocal1->n14F8)) - 1 ? nArg2 > 0 ? nArg2 : 0 : sub_0000000140382210(sub_000000014095DDC0(&pLocal1->n14F8)) - 1;
    void* pLocal2 = &pLocal1->n14F8;
    return sub_0000000140949D40(pLocal2, (void*)(long long)nArg2);
}
