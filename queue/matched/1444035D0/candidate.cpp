// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444035D0;
struct Object_1444035D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x64];
};

// 0x00000001444035D0
void sub_00000001444035D0(Object_1444035D0* pArg1, void** pArg2, int* pArg3)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1[nLocal1].p10 = pArg2[nLocal1];
        pArg1[nLocal1].n18 = pArg3[nLocal1];
    }
}
