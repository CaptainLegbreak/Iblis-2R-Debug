// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145334750;
struct Object_145334750_1;
struct Object_145334750_2;
struct Object_145334750
{
    void* p00;                          // 0x00
};
struct Object_145334750_1
{
    void* p00;                          // 0x00
};
struct Object_145334750_2
{
    void* p00;                          // 0x00
};

void sub_00000001453347E0(void*);   // 0x00000001453347E0
void sub_0000000145334820(void*);   // 0x0000000145334820

// 0x0000000145334750
void sub_0000000145334750(Object_145334750* pArg1, Object_145334750_2* pArg2)
{
    sub_00000001453347E0(pArg1);
    if (!pArg1->p00)
    {
        pArg1->p00 = pArg2;
    }
    else
    {
        Object_145334750_1* pLocal1 = (Object_145334750_1*)pArg1->p00;
        while (pLocal1->p00)
        {
            pLocal1 = (Object_145334750_1*)pLocal1->p00;
        }
        pLocal1->p00 = pArg2;
        pArg2->p00 = 0;
    }
    sub_0000000145334820(pArg1);
}
