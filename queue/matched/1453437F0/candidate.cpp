// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UHashtable;

UHashtable* _uhash_init(UHashtable*, void*, void*, void*, int, int*);   // 0x00000001453449F0

// 0x00000001453437F0
void* sub_00000001453437F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    return _uhash_init((UHashtable*)pArg1, pArg2, pArg3, pArg4, 3, (int*)pArg5);
}
