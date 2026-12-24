// Returns 0x17 when the pointer at +0x08 of the second argument is null, 0 otherwise.

struct sub_00000001436A1190_Object
{
    char unk0x00[0x8];
    void* pValue;                   // +0x08
};

// 0x00000001436A1190
int sub_00000001436A1190(void* pUnused, const sub_00000001436A1190_Object* pObject)
{
    return pObject->pValue ? 0 : 0x17;
}
