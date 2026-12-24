void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000143730130_Object
{
    sub_0000000143730130_Object();   // 0x00000001437326A0

    char _unk0x00[0x108E0];
};

// 0x0000000143730130
sub_0000000143730130_Object* sub_0000000143730130()
{
    return new sub_0000000143730130_Object;
}
