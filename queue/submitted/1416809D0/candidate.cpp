// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x00000001416809D0
void sub_00000001416809D0(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p168 = sub_000000014069D660(pArg1, (void*)"OverIndulgenceTextBox");
    sub_00000001415B01F0(pArg1);
}
