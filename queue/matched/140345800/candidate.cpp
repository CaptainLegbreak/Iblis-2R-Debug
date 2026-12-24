// Runs 0x140C8C130 on the member at +0x10, then 0x140A585F0 on the object.

struct sub_0000000140345800_Object
{
    char _unk0x00[0x10];
    char tMember;                                    // +0x10
};

void sub_0000000140345710(void* pMember);   // 0x0000000140345710
void sub_00000001403456A0(sub_0000000140345800_Object* pObject);   // 0x00000001403456A0

// 0x0000000140345800
void sub_0000000140345800(sub_0000000140345800_Object* pObject)
{
    sub_0000000140345710(&pObject->tMember);
    sub_00000001403456A0(pObject);
}
