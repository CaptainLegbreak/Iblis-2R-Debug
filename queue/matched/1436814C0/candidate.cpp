// Returns -1 when the pointer at +0x78 is set, 0 otherwise.

struct sub_00000001436814C0_Object
{
    char unk0x00[0x78];
    void* pValue;                   // +0x78
};

// 0x00000001436814C0
long long sub_00000001436814C0(const sub_00000001436814C0_Object* pObject)
{
    return pObject->pValue ? -1 : 0;
}
