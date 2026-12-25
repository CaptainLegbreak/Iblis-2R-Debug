// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A39E00;
struct Object_142A39E00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000142A39D00(void*, void*);   // 0x0000000142A39D00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A39E00
void sub_0000000142A39E00(Object_142A39E00* pArg1)
{
    sub_0000000142A39D00(pArg1, pArg1->p00);
    pArg1->p00 = nullptr;
    pArg1->p08 = &pArg1->p00;
    pArg1->p10 = &pArg1->p00;
}
