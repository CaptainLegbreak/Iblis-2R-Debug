// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452F6320;

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_00000001452F6320(Object_1452F6320*, void*, long long, int, int, void*, long long);   // 0x00000001452F6320

// 0x0000000145109D50
int sub_0000000145109D50(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, long long nArg6)
{
    void* pLocal1 = sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_000000014033DC20(pArg2);
    return sub_00000001452F6320((Object_1452F6320*)pArg1, pLocal2, (long long)pLocal1, nArg3, nArg4, pArg5, nArg6);
}
