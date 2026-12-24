// True when the 32-bit values at +0x10 and +0x14 are equal.

struct sub_0000000141D5C550_Object
{
    char unk0x00[0x10];
    int nFirst;                     // +0x10
    int nSecond;                    // +0x14
};

// 0x0000000141D5C550
bool sub_0000000141D5C550(sub_0000000141D5C550_Object* pObject)
{
    return pObject->nFirst == pObject->nSecond;
}
