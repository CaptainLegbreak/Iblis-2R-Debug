// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3A4E0;
struct Object_142A3A4E0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000142A3D280(void*, void*, int);   // 0x0000000142A3D280

// 0x0000000142A3A4E0
void sub_0000000142A3A4E0(Object_142A3A4E0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p30;
    sub_0000000142A3D280(pLocal1, pArg2, nArg3);
}
