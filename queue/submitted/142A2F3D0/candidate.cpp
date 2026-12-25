// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2F3D0;
struct Object_142A2F3D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_0000000142A1BA70(void*, void*);   // 0x0000000142A1BA70

// 0x0000000142A2F3D0
void sub_0000000142A2F3D0(Object_142A2F3D0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p08;
    sub_0000000142A1BA70(pLocal1, pArg2);
}
