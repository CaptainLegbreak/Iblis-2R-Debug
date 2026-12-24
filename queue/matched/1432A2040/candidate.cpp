// Passes the pointer at +0x00 and the object itself to sub_00000001432AA6E0.

struct sub_00000001432A2040_Object
{
    void* pOwner;                   // +0x00
};

void sub_00000001432AA6E0(void* pOwner, sub_00000001432A2040_Object* pObject);   // 0x00000001432AA6E0

// 0x00000001432A2040
void sub_00000001432A2040(sub_00000001432A2040_Object* pObject)
{
    return sub_00000001432AA6E0(pObject->pOwner, pObject);
}
