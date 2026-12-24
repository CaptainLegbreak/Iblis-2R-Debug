// Accessor shape read from the disassembly.

struct sub_0000000145803A40_Object
{
    char unk0x00[0x8];
    unsigned int nSecond;                   // +0x08
    char unk0x0C[0xC];
    unsigned int nFirst;                   // +0x18
};

// 0x0000000145803A40
bool sub_0000000145803A40(sub_0000000145803A40_Object* pObject)
{
    return pObject->nFirst >= pObject->nSecond;
}
