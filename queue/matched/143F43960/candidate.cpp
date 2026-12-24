struct sub_0000000140C7B880_Owner;

struct Setting_0000000140093760;
Setting_0000000140093760* sub_000000014042C370();   // 0x000000014042C370
Setting_0000000140093760* sub_000000014042C450();   // 0x000000014042C450
Setting_0000000140093760* sub_000000014042C530();   // 0x000000014042C530
int sub_0000000142A47E70(void* pObject);   // 0x0000000142A47E70
void sub_0000000143F3F9B0(sub_0000000140C7B880_Owner* pThis);   // 0x0000000143F3F9B0

struct sub_0000000143F43960_Object
{
    char aUnk000[0x1E0];
    int nFirst;    // 0x1E8
    int nSecond;   // 0x1EC
    int nThird;    // 0x1F0
};

// 0x0000000143F43960
void sub_0000000143F43960(sub_0000000143F43960_Object* pObject)
{
    pObject->nFirst = sub_0000000142A47E70(((void*)sub_000000014042C370()));
    pObject->nSecond = sub_0000000142A47E70(((void*)sub_000000014042C450()));
    pObject->nThird = sub_0000000142A47E70(((void*)sub_000000014042C530()));
    sub_0000000143F3F9B0(reinterpret_cast<sub_0000000140C7B880_Owner*>(pObject));
}
