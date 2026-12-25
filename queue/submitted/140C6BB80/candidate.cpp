// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C6BB50;
struct UNIT;

void* AdvancedStashGetItem(UNIT*, int);   // 0x0000000140C6BA90
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x0000000140C6BB80
bool sub_0000000140C6BB80(void* pArg1, int nArg2)
{
    void* pLocal1 = AdvancedStashGetItem((UNIT*)pArg1, nArg2);
    return sub_0000000140C6BB50((Object_140C6BB50*)pLocal1);
}
