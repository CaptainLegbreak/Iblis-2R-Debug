// Calls sub_00000001435BCB90 on the member at +0x10 with 0.

struct sub_00000001435C7D50_Object
{
    char unk0x00[0x10];
    char aMember[1];                // +0x10
};

void sub_00000001435BCB90(void* pMember, int nValue);   // 0x00000001435BCB90

// 0x00000001435C7D50
void sub_00000001435C7D50(sub_00000001435C7D50_Object* pObject)
{
    return sub_00000001435BCB90(pObject->aMember, 0);
}
