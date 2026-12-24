// Runs 0x140C0DB20 on the member at +0x50 and reports success.

struct sub_00000001425437B0_Object
{
    char _unk0x00[0x50];
    char tMember;                                    // +0x50
};

void sub_000000014253F280(void* pMember);   // 0x000000014253F280

// 0x00000001425437B0
bool sub_00000001425437B0(sub_00000001425437B0_Object* pObject)
{
    sub_000000014253F280(&pObject->tMember);
    return true;
}
