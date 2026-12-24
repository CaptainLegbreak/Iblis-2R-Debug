// True when the 32-bit value at +0x0C is below the one at +0x14.

struct sub_00000001434992D0_Object
{
    char unk0x00[0xC];
    int nValue;                     // +0x0C
    char unk0x10[0x4];
    int nLimit;                     // +0x14
};

// 0x00000001434992D0
bool sub_00000001434992D0(sub_00000001434992D0_Object* pObject)
{
    return pObject->nValue < pObject->nLimit;
}
