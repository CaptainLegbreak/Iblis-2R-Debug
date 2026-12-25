// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14326DB60;
struct Object_14326DB60_1;
struct Object_14326DB60_2;
struct Object_14326DB60
{
    void* p00;                          // 0x00
};
struct Object_14326DB60_1
{
    char _unk0x00[0x2D8];
    void* p2D8;                         // 0x2D8
};
struct Object_14326DB60_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x000000014326DB60
void sub_000000014326DB60(Object_14326DB60* pArg1, void* pArg2)
{
    Object_14326DB60_1* pLocal1 = (Object_14326DB60_1*)pArg1->p00;
    Object_14326DB60_2* pLocal2 = (Object_14326DB60_2*)pLocal1->p2D8;
    ((void (*)(void*, void*))pLocal2->p18)(pArg1, pArg2);
}
