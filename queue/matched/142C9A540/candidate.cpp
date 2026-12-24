// Runs 0x140C8E9E0 on the member at +0x40, then 0x140C8CD20 on the object.

struct sub_0000000142C9A540_Object
{
    char _unk0x00[0x40];
    char tMember;                                    // +0x40
};

void sub_0000000142C9F340(void* pMember);   // 0x0000000142C9F340
void sub_0000000140356A90(sub_0000000142C9A540_Object* pObject);   // 0x0000000140356A90

// 0x0000000142C9A540
void sub_0000000142C9A540(sub_0000000142C9A540_Object* pObject)
{
    sub_0000000142C9F340(&pObject->tMember);
    sub_0000000140356A90(pObject);
}
