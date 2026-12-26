// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14177F2C0;
struct Object_14177F2C0_1;
struct Object_14177F2C0
{
    void* p00;                          // 0x00
};
struct Object_14177F2C0_1
{
    unsigned char n00;                  // 0x00
};

namespace entt
{
struct any
{
    static void const* void_vtable(int, any const&, void const*);   // 0x00000001406705F0
};
}
void* sub_0000000140678270(void*);   // 0x0000000140678270
void* sub_0000000141751710(void*, void*);   // 0x0000000141751710

// 0x000000014177F2C0
void* sub_000000014177F2C0(Object_14177F2C0* pArg1, Object_14177F2C0_1* pArg2)
{
    sub_0000000140678270(pArg1);
    void* pLocal1 = (void*)entt::any::void_vtable;
    pArg1->p00 = sub_0000000141751710(&pArg2->n00, &pLocal1);
    ((void (*)(int, void*, void*))pArg1->p00)(1, pArg2, pArg1);
    return pArg1;
}
