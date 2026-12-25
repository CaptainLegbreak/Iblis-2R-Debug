// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434189F0;
struct Object_1434189F0_1;
struct Object_1434189F0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1434189F0_1
{
    char _unk0x00[0x38];
    Object_1434189F0* p38;              // 0x38
};


// 0x00000001434189F0
int sub_00000001434189F0(Object_1434189F0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    return ((int (*)(void*, void*, void*, void*, int, void*))pArg1->p38->p28)(pArg1, pArg2, pArg3, pArg4, nArg5, pArg6);
}
