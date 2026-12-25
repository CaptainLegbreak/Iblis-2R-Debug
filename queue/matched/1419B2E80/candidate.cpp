// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B2D70;
struct Object_1419B2E80;
struct Object_1419B2E80
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
void* sub_00000001419B2D70(Object_1419B2D70*, void*, void*, void*);   // 0x00000001419B2D70

// 0x00000001419B2E80
void* sub_00000001419B2E80(void* pArg1, Object_1419B2E80* pArg2)
{
    void* pLocal1 = std::_Iterator_base12::_Getcont(pArg2);
    void* pLocal2 = pArg2->p18;
    void* pLocal3 = pArg2->p10;
    sub_00000001419B2D70((Object_1419B2D70*)pArg1, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
