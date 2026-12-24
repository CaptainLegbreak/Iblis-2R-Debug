// Copies the pointer at +0x40 to the output and reports success.

struct sub_000000014351BBC0_Object
{
    char unk0x00[0x40];
    void* pValue;                   // +0x40
};

// 0x000000014351BBC0
bool sub_000000014351BBC0(sub_000000014351BBC0_Object* pObject, void** ppValue)
{
    *ppValue = pObject->pValue;
    return true;
}
