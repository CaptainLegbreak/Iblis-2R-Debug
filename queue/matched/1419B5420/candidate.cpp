// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B5420;
struct Object_1419B5420
{
    void* p00;                          // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x00000001419B5420
void sub_00000001419B5420(Object_1419B5420* pArg1)
{
    std::_Container_base12::_Orphan_all(pArg1);
    void* pLocal1 = pArg1->p00;
    operator delete(pLocal1, 16);
    pArg1->p00 = 0;
}
