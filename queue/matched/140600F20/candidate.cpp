// Written from the disassembly.

struct Object
{
    char unk0[0x28];
    bool bFlag;   // +0x28
};

// Clears the flag and returns the object, as a constructor does.
// 0x0000000140600F20
Object* sub_0000000140600F20(Object* pThis)
{
    pThis->bFlag = false;
    return pThis;
}
