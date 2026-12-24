// Passes what 0x14177F6A0 returns for the object kept at +0x08 to 0x14178B5E0 (tail call).

struct sub_0000000143852D60_Object
{
    void* pVTable;                                   // +0x00
    void* pTarget;                                   // +0x08
};

void* sub_000000014392E700(void* pTarget);   // 0x000000014392E700
int sub_0000000143840870(void* pValue);   // 0x0000000143840870

// 0x0000000143852D60
int sub_0000000143852D60(sub_0000000143852D60_Object* pObject)
{
    return sub_0000000143840870(sub_000000014392E700(pObject->pTarget));
}
