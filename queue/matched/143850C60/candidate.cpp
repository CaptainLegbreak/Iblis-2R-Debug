void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000143850C60_Object
{
    sub_0000000143850C60_Object();   // 0x0000000143847970

    char _unk0x00[0x18];
};

// 0x0000000143850C60
sub_0000000143850C60_Object* sub_0000000143850C60()
{
    return new sub_0000000143850C60_Object;
}
