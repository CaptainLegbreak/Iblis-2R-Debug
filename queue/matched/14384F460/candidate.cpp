// The code of 0x000000014384F3E0 with other addresses and constants; the names are placeholders.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0

struct Object_14384F460
{
    Object_14384F460();                     // 0x0000000143847800
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void SetUp(void* pFrom);
    char aData[0x20];
};

// 0x000000014384F460
Object_14384F460* sub_000000014384F460(void* pFrom)
{
    Object_14384F460* pObject = new Object_14384F460;
    pObject->SetUp(pFrom);
    return pObject;
}
