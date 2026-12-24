// Calls the third entry of a function table owned by the object's parent, on the object's handle, with two zeros.

struct sub_0000000143278330_Functions
{
    void* pfn0;
    void* pfn8;
    void (*pfnCall)(void* pHandle, int nFirst, int nSecond);   // +0x10
};

struct sub_0000000143278330_Parent
{
    char _unk0x00[0x60];
    sub_0000000143278330_Functions* pFunctions;      // +0x60
};

struct sub_0000000143278330_Object
{
    char _unk0x00[0x18];
    sub_0000000143278330_Parent* pParent;            // +0x18
    char _unk0x20[0x40];
    void* pHandle;                                   // +0x60
};

// 0x0000000143278330
int sub_0000000143278330(sub_0000000143278330_Object* pObject)
{
    pObject->pParent->pFunctions->pfnCall(pObject->pHandle, 0, 0);
    return 0;
}
