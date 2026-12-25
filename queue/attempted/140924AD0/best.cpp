// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140924AD0;
struct Object_140924AD0_1;
struct Object_140924AD0
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_140924AD0_1
{
    int n00;                            // 0x00
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140949C60(void*, void*);   // 0x0000000140949C60
void* sub_000000014095DD80(void*);   // 0x000000014095DD80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140924AD0
int sub_0000000140924AD0(unsigned char nArg1, void* pArg2)
{
    Object_140924AD0* pLocal1 = (Object_140924AD0*)DATATBLS_GetDataTables(nArg1);
    pArg2 < sub_000000014095DD80(&pLocal1->n1E0) || (_wassert(L"nIdx < dataTable->monsterComponentTbl.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 324), 0);
    if (pArg2 >= sub_000000014095DD80(&pLocal1->n1E0))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1E0;
    return ((Object_140924AD0_1*)sub_0000000140949C60(pLocal2, pArg2))->n00;
}
