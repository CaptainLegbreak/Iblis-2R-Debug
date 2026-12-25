// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365C9D0;
struct Object_14365C9D0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000142A3D3A0(void*, void*);   // 0x0000000142A3D3A0

// 0x000000014365C9D0
void sub_000000014365C9D0(void** pArg1, Object_14365C9D0* pArg2)
{
    void* pLocal1 = &pArg2->n40;
    sub_0000000142A3D3A0(pLocal1, *pArg1);
}
