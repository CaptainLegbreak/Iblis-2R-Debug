// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CBA8C0;
struct Object_140CBA8C0_1;
struct Object_140CBA8C0_2;
struct Object_140CBA8C0
{
    void* p00;                          // 0x00
};
struct Object_140CBA8C0_1
{
    void* p00;                          // 0x00
};
struct Object_140CBA8C0_2
{
    void* p00;                          // 0x00
};

void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770

// 0x0000000140CBA8C0
void sub_0000000140CBA8C0(Object_140CBA8C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = ((Object_140CBA8C0_1*)sub_0000000140CBA770(pArg3))->p00;
    void* pLocal3 = ((Object_140CBA8C0_2*)sub_000000014055BBC0(pArg2))->p00;
    ((void (*)(void*, void*))pLocal1)(pLocal3, pLocal2);
}
