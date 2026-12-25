// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140ADF620(D2RLoadingStrc*);   // 0x0000000140ADF620
void sub_0000000140ADF680(D2UIWidgetStrc*);   // 0x0000000140ADF680

// 0x0000000140427620
void sub_0000000140427620(void* pArg1, unsigned char nArg2)
{
    D2RLoadingStrc* pLocal1 = (D2RLoadingStrc*)DATATBLS_GetDataTables(nArg2);
    sub_0000000140ADF620(pLocal1);
    sub_0000000140ADF680((D2UIWidgetStrc*)pLocal1);
}
