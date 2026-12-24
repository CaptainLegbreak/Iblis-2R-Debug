void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000144EA8DD0_Object
{
    sub_0000000144EA8DD0_Object();   // 0x0000000144EB8C40

    char _unk0x00[0x80];
};

// 0x0000000144EA8DD0
sub_0000000144EA8DD0_Object* sub_0000000144EA8DD0()
{
    return new sub_0000000144EA8DD0_Object;
}
