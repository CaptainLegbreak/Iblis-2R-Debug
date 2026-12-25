// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct Object_140A423C0;

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
bool sub_0000000140A423C0(unsigned char, Object_140A423C0*);   // 0x0000000140A423C0

// 0x0000000140A42380
bool sub_0000000140A42380(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = DataTables_GetItemsTxt(nArg1, nArg2);
    return sub_0000000140A423C0(nArg1, (Object_140A423C0*)pLocal1);
}
