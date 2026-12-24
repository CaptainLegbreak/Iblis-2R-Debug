void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000143850C10_Object
{
    sub_0000000143850C10_Object();   // 0x0000000143847800

    char _unk0x00[0x28];
};

// 0x0000000143850C10
sub_0000000143850C10_Object* sub_0000000143850C10()
{
    return new sub_0000000143850C10_Object;
}
