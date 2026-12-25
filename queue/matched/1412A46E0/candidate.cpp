// The code of 0x0000000143D6A2B0 with other addresses and constants; the names are placeholders.
struct Object_1412A46E0;
struct Object_1412A46E0_1;
struct Object_1412A46E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1412A46E0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

namespace std
{
namespace _Iterator_base12
{
void _Iterator_base12(void*, void*);   // 0x00000001406E44E0
}
}

// 0x00000001412A46E0
void* sub_00000001412A46E0(Object_1412A46E0* pArg1, Object_1412A46E0_1* pArg2)
{
    std::_Iterator_base12::_Iterator_base12(pArg1, pArg2);
    pArg1->p10 = pArg2->p10;
    return pArg1;
}
