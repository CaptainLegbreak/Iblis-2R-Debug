// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435825D0;
struct Object_1435825D0_1;
struct Object_1435825D0_2;
struct Object_1435825D0
{
    Object_1435825D0_2* p00;            // 0x00
};
struct Object_1435825D0_1
{
    void* p00;                          // 0x00
};
struct Object_1435825D0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143581AB0(void*, void*);   // 0x0000000143581AB0

// 0x00000001435825D0
void sub_00000001435825D0(Object_1435825D0* pArg1)
{
    Object_1435825D0_1* pLocal1 = (Object_1435825D0_1*)pArg1->p00;
    sub_0000000143581AB0(sub_0000000143537330(), pLocal1->p00);
    pArg1->p00->p00 = 0;
}
