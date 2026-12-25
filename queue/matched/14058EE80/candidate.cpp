// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14058EEE0;
struct Object_14058F660;
struct Object_14058EE80;
struct Object_14058EE80_1;
struct Object_14058EE80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14058EE80_1
{
    char _unk0x00[0x8];
    Object_14058EE80* p08;              // 0x08
};

void sub_000000014058EEE0(void*, void*, Object_14058EEE0*);   // 0x000000014058EEE0
void sub_000000014058F660(void*, Object_14058F660*);   // 0x000000014058F660
namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}

// 0x000000014058EE80
void sub_000000014058EE80(Object_14058EE80_1* pArg1, void* pArg2)
{
    std::_Container_base12::_Orphan_all(pArg1);
    sub_000000014058EEE0(pArg1, pArg2, (Object_14058EEE0*)pArg1->p08->p08);
    sub_000000014058F660(pArg2, (Object_14058F660*)pArg1->p08);
}
