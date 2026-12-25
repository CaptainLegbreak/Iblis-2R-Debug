// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415FBD30_Object
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
};

void sub_00000001415D9E10(sub_00000001415FBD30_Object*);   // 0x00000001415D9E10
void sub_00000001416ACB40(void*, int);   // 0x00000001416ACB40

// 0x00000001416ACAD0
void sub_00000001416ACAD0(sub_00000001415FBD30_Object* pArg1)
{
    sub_00000001416ACB40(pArg1, pArg1->nB88);
    sub_00000001415D9E10(pArg1);
}
