// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321F340;
struct Object_14321F340
{
    char _unk0x00[0x1AC];
    int a1AC[27];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x107];
    void* p320;                         // 0x320
};


// 0x000000014321F340
void sub_000000014321F340(Object_14321F340* pArg1, void* pArg2)
{
    ((int*)pArg2)[0] = ((int (*)(void*, int, int))pArg1->p320)(pArg1, ((int*)pArg2)[0], pArg1->a1AC[pArg1->n218 - 104]);
}
