// Runs 0x1400DAF30 on the member at +0x20, then 0x140FB1AC0 on the object.

struct sub_00000001419B4830_Object
{
    char _unk0x00[0x20];
    char tMember;                                    // +0x20
};

void sub_00000001419B46A0(void* pMember);   // 0x00000001419B46A0
void sub_00000001419B52C0(sub_00000001419B4830_Object* pObject);   // 0x00000001419B52C0

// 0x00000001419B4830
void sub_00000001419B4830(sub_00000001419B4830_Object* pObject)
{
    sub_00000001419B46A0(&pObject->tMember);
    sub_00000001419B52C0(pObject);
}
