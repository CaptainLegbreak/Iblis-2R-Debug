// True when the int at +0x10C is non-zero.

struct sub_0000000143D0BE10_Object
{
    char _unk0x000[0x10C];
    int nField10C;                                   // +0x10C
};

// 0x0000000143D0BE10
bool sub_0000000143D0BE10(const sub_0000000143D0BE10_Object* pObject)
{
    return pObject->nField10C != 0;
}
