// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B2CB0;
struct Object_1419B2CB0_1;
struct Object_1419B2CB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1419B2CB0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

namespace std { namespace _Iterator_base12 { 
void _Iterator_base12(void*, void*);   // 0x00000001406E44E0
}}

// 0x00000001419B2CB0
void* sub_00000001419B2CB0(Object_1419B2CB0* pArg1, Object_1419B2CB0_1* pArg2)
{
    std::_Iterator_base12::_Iterator_base12(pArg1, pArg2);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
