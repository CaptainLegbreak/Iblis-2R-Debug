// Runs 0x140C3CEB0 on the member at +0x178 and returns true.

struct sub_0000000141F41B80_Object
{
    char _unk0x00[0x178];
    char tMember;                                    // +0x178
};

void sub_0000000142675990(void* pMember);   // 0x0000000142675990

// 0x0000000141F41B80
bool sub_0000000141F41B80(sub_0000000141F41B80_Object* pObject)
{
    sub_0000000142675990(&pObject->tMember);
    return true;
}
