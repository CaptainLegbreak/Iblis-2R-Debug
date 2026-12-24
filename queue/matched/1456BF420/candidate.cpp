void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_00000001456BF420_Object
{
    sub_00000001456BF420_Object();   // 0x000000014572F8C0

    char _unk0x00[0xB8];
};

// 0x00000001456BF420
sub_00000001456BF420_Object* sub_00000001456BF420()
{
    return new sub_00000001456BF420_Object;
}
