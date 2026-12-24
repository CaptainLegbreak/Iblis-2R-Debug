void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_00000001437301D0_Object
{
    sub_00000001437301D0_Object();   // 0x0000000143734050

    char _unk0x00[0x110];
};

// 0x00000001437301D0
sub_00000001437301D0_Object* sub_00000001437301D0()
{
    return new sub_00000001437301D0_Object;
}
