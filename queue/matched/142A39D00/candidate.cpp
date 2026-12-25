// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A39D00;
struct Object_142A39D00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_142A39D00* p10;                  // 0x10
};

void sub_0000000142A39EC0(void*);   // 0x0000000142A39EC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A39D00
void sub_0000000142A39D00(void* pArg1, Object_142A39D00* pArg2)
{
    while (pArg2)
    {
        sub_0000000142A39D00(pArg1, (Object_142A39D00*)pArg2->p08);
        Object_142A39D00* pLocal1 = pArg2->p10;
        sub_0000000142A39EC0(pArg2);
        pArg2 = pLocal1;
    }
}
