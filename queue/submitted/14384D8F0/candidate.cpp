// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384D8F0;
struct Object_14384D8F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void sub_00000001438486D0(void*, void*, void*);   // 0x00000001438486D0

// 0x000000014384D8F0
void* sub_000000014384D8F0(Object_14384D8F0* pArg1, void* pArg2)
{
    sub_00000001438486D0(pArg2, pArg1->p10, std::_Iterator_base12::_Getcont(pArg1));
    return pArg2;
}
