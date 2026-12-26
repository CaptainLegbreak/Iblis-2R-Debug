#include <new>
struct Buffer_14041C250
{
    Buffer_14041C250();   // 0x000000014041C250
    ~Buffer_14041C250() {}
    char a00[0x28];
};
struct Object_140415800
{
    int n00;
    int n04;
    Buffer_14041C250 t08;
    Buffer_14041C250 t30;
    Buffer_14041C250 t58;
    Buffer_14041C250 t80;
    Object_140415800* pNext;
};
extern void* g_0000000149D3D4B0;   // 0x0000000149D3D4B0
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// 0x0000000140415800
void* sub_0000000140415800(int nArg1)
{
    Object_140415800* pLocal1 = new Object_140415800{};
    pLocal1->n00 = nArg1;
    pLocal1->pNext = (Object_140415800*)g_0000000149D3D4B0;
    g_0000000149D3D4B0 = pLocal1;
    return pLocal1;
}
