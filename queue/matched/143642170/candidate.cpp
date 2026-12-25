// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143642170;
struct Object_143642170_1;
struct Object_143642170
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143642170_1
{
    Object_143642170* p00;              // 0x00
};


// 0x0000000143642170
void sub_0000000143642170(Object_143642170_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p08;
    ((void (*)(void*, void*, int))pLocal1)(pArg1, (void*)((long long)pArg2 * 19), 1);
}
