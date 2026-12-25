// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127CD0;
struct Object_145127CD0_1;
struct Object_145127CD0_2;
struct Object_145127CD0
{
    char _unk0x00[0x8];
    Object_145127CD0_2* p08;            // 0x08
};
struct Object_145127CD0_1
{
    void* p00;                          // 0x00
};
struct Object_145127CD0_2
{
    Object_145127CD0_1* p00;            // 0x00
};


// 0x0000000145127CD0
void sub_0000000145127CD0(Object_145127CD0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p00;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1);
}
