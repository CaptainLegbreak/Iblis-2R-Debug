// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3A4A0;
struct Object_142A3A4A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000142A3D240(void*, void*);   // 0x0000000142A3D240

// 0x0000000142A3A4A0
void sub_0000000142A3A4A0(Object_142A3A4A0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p30;
    sub_0000000142A3D240(pLocal1, pArg2);
}
