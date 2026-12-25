// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459EE2B0;
struct Object_1459EE2B0
{
    int n00;                            // 0x00
};

extern void* g_0000000149546EE8[];   // 0x0000000149546EE8

// 0x00000001459EE2B0
void sub_00000001459EE2B0(Object_1459EE2B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)((long long*)g_0000000149546EE8)[pArg1->n00];
    ((void (*)(void*, void*, void*))pLocal1)(pArg1, pArg2, pArg3);
}
