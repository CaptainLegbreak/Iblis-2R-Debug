// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14326DB10;
struct Object_14326DB10_1;
struct Object_14326DB10_2;
struct Object_14326DB10
{
    void* p00;                          // 0x00
};
struct Object_14326DB10_1
{
    char _unk0x00[0x2D8];
    void* p2D8;                         // 0x2D8
};
struct Object_14326DB10_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x000000014326DB10
void sub_000000014326DB10(Object_14326DB10* pArg1, int nArg2)
{
    Object_14326DB10_1* pLocal1 = (Object_14326DB10_1*)pArg1->p00;
    Object_14326DB10_2* pLocal2 = (Object_14326DB10_2*)pLocal1->p2D8;
    ((void (*)(void*, int))pLocal2->p10)(pArg1, nArg2);
}
