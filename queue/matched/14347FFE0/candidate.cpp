// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347FFE0;
struct Object_14347FFE0_1;
struct Object_14347FFE0
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};
struct Object_14347FFE0_1
{
    Object_14347FFE0* p00;              // 0x00
};


// 0x000000014347FFE0
void sub_000000014347FFE0(Object_14347FFE0_1* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00->p68;
    ((void (*)(void*, int, int))pLocal1)(pArg1, nArg2, nArg3);
}
