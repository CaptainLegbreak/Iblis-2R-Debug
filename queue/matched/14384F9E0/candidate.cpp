// The code of 0x000000014384F3E0 with other addresses and constants; the names are placeholders.
void* __cdecl operator new(unsigned long long nSize);   // 0x00000001437D54F0

struct Object_14384F9E0
{
    Object_14384F9E0();                     // 0x0000000143847CF0
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void SetUp(void* pFrom);
    char aData[0x18];
};

// 0x000000014384F9E0
Object_14384F9E0* sub_000000014384F9E0(void* pFrom)
{
    Object_14384F9E0* pObject = new Object_14384F9E0;
    pObject->SetUp(pFrom);
    return pObject;
}
