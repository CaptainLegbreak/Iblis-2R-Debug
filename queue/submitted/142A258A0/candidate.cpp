// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A258A0;
struct Object_142A258A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000142A25970(void*, void*);   // 0x0000000142A25970
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A25D80(void*, void*);   // 0x0000000142A25D80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A258A0
void sub_0000000142A258A0(Object_142A258A0* pArg1, void* pArg2)
{
    if (pArg2 == pArg1->p30)
        return;
    sub_0000000142A25970(pArg1, pArg2);
    sub_0000000142A25D80(pArg1, pArg2);
}
