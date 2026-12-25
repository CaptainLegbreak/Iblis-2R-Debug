// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A502E0;
struct Object_145A502E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void sub_0000000145A4C150(void*, void*, void*);   // 0x0000000145A4C150

// 0x0000000145A502E0
void* sub_0000000145A502E0(Object_145A502E0* pArg1, void* pArg2)
{
    void* pLocal1 = std::_Iterator_base12::_Getcont(pArg1);
    void* pLocal2 = pArg1->p10;
    sub_0000000145A4C150(pArg2, pLocal2, pLocal1);
    return pArg2;
}
