void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000145750630_Object
{
    sub_0000000145750630_Object();   // 0x000000014572CBA0

    char _unk0x00[0xD0];
};

// 0x0000000145750630
sub_0000000145750630_Object* sub_0000000145750630()
{
    return new sub_0000000145750630_Object;
}
