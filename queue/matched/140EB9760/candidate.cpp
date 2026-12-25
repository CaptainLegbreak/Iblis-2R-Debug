// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EB9760;
struct Object_140EB9760_1;
struct Object_140EB9760_2;
struct Object_140EB9760
{
    void* p00;                          // 0x00
};
struct Object_140EB9760_1
{
    void* p00;                          // 0x00
};
struct Object_140EB9760_2
{
    void* p00;                          // 0x00
};

void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140EB96F0(void*);   // 0x0000000140EB96F0

// 0x0000000140EB9760
void sub_0000000140EB9760(Object_140EB9760* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = ((Object_140EB9760_1*)sub_0000000140EB96F0(pArg4))->p00;
    void* pLocal3 = ((Object_140EB9760_2*)sub_000000014055BBC0(pArg3))->p00;
    void* pLocal4 = ((Object_140EB9760_2*)sub_000000014055BBC0(pArg2))->p00;
    ((void (*)(void*, void*, void*))pLocal1)(pLocal4, pLocal3, pLocal2);
}
