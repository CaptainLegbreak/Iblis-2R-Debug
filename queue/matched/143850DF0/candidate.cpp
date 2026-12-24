void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000143850DF0_Object
{
    sub_0000000143850DF0_Object();   // 0x0000000143847B00

    char _unk0x00[0x88];
};

// 0x0000000143850DF0
sub_0000000143850DF0_Object* sub_0000000143850DF0()
{
    return new sub_0000000143850DF0_Object;
}
