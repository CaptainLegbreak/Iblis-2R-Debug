// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406738E0;
struct Object_1406738E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140678240(void*);   // 0x0000000140678240
namespace std { namespace _Iterator_base12 { 
void _Adopt(void*, void*);   // 0x0000000140681070
}}

// 0x00000001406738E0
void* sub_00000001406738E0(Object_1406738E0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140678240(pArg1);
    pArg1->p10 = pArg2;
    std::_Iterator_base12::_Adopt(pArg1, pArg3);
    return pArg1;
}
