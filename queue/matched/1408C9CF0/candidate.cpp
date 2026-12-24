void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_00000001408C9CF0_Object
{
    sub_00000001408C9CF0_Object();   // 0x0000000143BF9230

    char _unk0x00[0x98];
};

// 0x00000001408C9CF0
sub_00000001408C9CF0_Object* sub_00000001408C9CF0()
{
    return new sub_00000001408C9CF0_Object;
}
