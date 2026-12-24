struct sub_0000000143520C90_VTable
{
    void* pSlots[6];
    void* (*pfnGet)(void* pThis);
};
struct sub_0000000143520C90_Object
{
    sub_0000000143520C90_VTable* pVTable;
    char pad[0x138];
    void* pValue;
};

// 0x0000000143520C90
bool sub_0000000143520C90(sub_0000000143520C90_Object* pObject)
{
    pObject->pValue = pObject->pVTable->pfnGet(pObject);
    return true;
}
