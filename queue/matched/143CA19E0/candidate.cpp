// Forwards the member at +0x549CB0 of the object to 0x1413B7700 (tail call).

struct sub_0000000143CA19E0_Object
{
    char _unk0x000000[0x549CB0];
    char tMember;                                    // +0x549CB0
};

void sub_0000000143CE6A30(void* pMember);   // 0x0000000143CE6A30

// 0x0000000143CA19E0
void sub_0000000143CA19E0(sub_0000000143CA19E0_Object* pObject)
{
    sub_0000000143CE6A30(&pObject->tMember);
}
