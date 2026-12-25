// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B33D0;
struct Object_1415B33D0_1;
struct Object_1415B33D0_2;
struct Object_1415B33D0_3;
struct Object_1415B33D0
{
    void* p00;                          // 0x00
};
struct Object_1415B33D0_1
{
    Object_1415B33D0* p00;              // 0x00
};
struct Object_1415B33D0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1415B33D0_3
{
    Object_1415B33D0_2* p00;            // 0x00
};


// 0x00000001415B33D0
void sub_00000001415B33D0(Object_1415B33D0_3* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_1415B33D0_1* pLocal1 = (Object_1415B33D0_1*)pArg2;
        void* pLocal2 = pLocal1->p00->p00;
        ((void (*)(void*, int))pLocal2)(pLocal1, 0);
        void* pLocal3 = pArg1->p00->p20;
        ((void (*)(void*, void*))pLocal3)(pArg1, pLocal1);
    }
}
