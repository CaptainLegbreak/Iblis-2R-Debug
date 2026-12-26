// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140669EE0;
struct Object_140669EE0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

namespace entt
{
struct any
{
    static void const* void_vtable(int, any const&, void const*);   // 0x00000001406705F0
};
}

// 0x0000000140669EE0
void* sub_0000000140669EE0(Object_140669EE0* pArg1, unsigned char nArg2)
{
    pArg1->p00 = (void*)entt::any::void_vtable;
    pArg1->p08 = 0;
    return pArg1;
}
