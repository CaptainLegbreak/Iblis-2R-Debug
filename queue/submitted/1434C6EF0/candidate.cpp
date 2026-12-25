// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434C6EF0;
struct Object_1434C6EF0_1;
struct Object_1434C6EF0_2;
struct Object_1434C6EF0_3;
struct Object_1434C6EF0
{
    void* p00;                          // 0x00
};
struct Object_1434C6EF0_1
{
    void* p00;                          // 0x00
};
struct Object_1434C6EF0_2
{
    Object_1434C6EF0_1* p00;            // 0x00
};
struct Object_1434C6EF0_3
{
    void* p00;                          // 0x00
};


// 0x00000001434C6EF0
void* sub_00000001434C6EF0(Object_1434C6EF0* pArg1, Object_1434C6EF0_3* pArg2)
{
    Object_1434C6EF0_2* pLocal1 = (Object_1434C6EF0_2*)pArg1->p00;
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p00->p00;
        pLocal3 = ((void* (*)(void*, int))pLocal2)(pLocal1, 1);
    }
    else
    {
        pLocal3 = 0;
    }
    pArg1->p00 = pArg2->p00;
    pArg2->p00 = 0;
    return pArg1;
}
