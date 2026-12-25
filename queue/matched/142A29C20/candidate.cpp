// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A29C20;
struct Object_142A29C20
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
};

void* sub_00000001403465E0(void*);   // 0x00000001403465E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A29C20
void sub_0000000142A29C20(Object_142A29C20* pArg1, int nArg2)
{
    sub_00000001403465E0(pArg1);
    if (nArg2 != 0)
    {
        pArg1->n10 = 1;
        pArg1->n00 = nArg2;
    }
}
