// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2F380;
struct Object_142A2F380
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000142A1AF60(void*, void*, int, void*, int);   // 0x0000000142A1AF60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A2F380
void sub_0000000142A2F380(Object_142A2F380* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    sub_0000000142A1AF60(pLocal1, pArg2, nArg3, nullptr, 0);
}
