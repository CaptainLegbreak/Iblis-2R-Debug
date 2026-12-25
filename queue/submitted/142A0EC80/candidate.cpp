// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A0EC80;
struct Object_142A0EC80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_0000000142A0E500(void*, void*);   // 0x0000000142A0E500

// 0x0000000142A0EC80
int sub_0000000142A0EC80(Object_142A0EC80* pArg1)
{
    void* pLocal1 = pArg1->p08;
    return sub_0000000142A0E500(pLocal1, pArg1);
}
