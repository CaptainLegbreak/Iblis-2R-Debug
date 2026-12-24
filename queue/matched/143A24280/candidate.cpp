// True when the 32-bit value at +0x14 is 1.

struct sub_0000000143A24280_Object
{
    char unk0x00[0x14];
    int nValue;                     // +0x14
};

// 0x0000000143A24280
int sub_0000000143A24280(sub_0000000143A24280_Object* pObject)
{
    return pObject->nValue == 1;
}
