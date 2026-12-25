// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14347BB10;
struct Object_14347BB10_1;
struct Object_14347BB10
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_14347BB10_1
{
    Object_14347BB10* p00;              // 0x00
};


// 0x000000014347BB10
void sub_000000014347BB10(Object_14347BB10_1* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p00->p90;
    ((void (*)(void*, void*, void*, int, int, void*))pLocal1)(pArg1, pArg2, pArg3, nArg4, 0, pArg5);
}
