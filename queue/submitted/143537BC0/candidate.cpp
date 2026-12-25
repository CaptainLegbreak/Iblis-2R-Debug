// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143537BC0;
struct Object_143537BC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x0000000143537BC0
int sub_0000000143537BC0(Object_143537BC0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    return ((int (*)(void*, void*, void*, void*, unsigned char, void*, int))pArg1->p08)(pArg1->p10, pArg2, pArg3, pArg4, 1, pArg5, nArg6);
}
