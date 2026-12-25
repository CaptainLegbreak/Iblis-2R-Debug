// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14531D830;
struct Object_14531D830_1;
struct Object_14531D830_2;
struct Object_14531D830
{
    char _unk0x00[0x20];
    Object_14531D830_2* p20;            // 0x20
};
struct Object_14531D830_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_14531D830_2
{
    Object_14531D830_1* p00;            // 0x00
};


// 0x000000014531D830
void sub_000000014531D830(Object_14531D830* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p20;
    void* pLocal2 = pArg1->p20->p00->p20;
    ((void (*)(void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3);
}
