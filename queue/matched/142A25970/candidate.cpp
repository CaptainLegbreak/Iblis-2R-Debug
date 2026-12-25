// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25970;
struct Object_142A25970_1;
struct Object_142A25970_2;
struct Object_142A25970_2
{
    char _unk0x00[0x48];
    Object_142A25970* p48;                  // 0x48
};
struct Object_142A25970_1
{
    char _unk0x00[0x40];
    Object_142A25970_2* p40;                // 0x40
    Object_142A25970* p48;                  // 0x48
};
struct Object_142A25970
{
    char _unk0x00[0x40];
    Object_142A25970_2* p40;                // 0x40
};

// 0x0000000142A25970
void sub_0000000142A25970(void* pArg1, Object_142A25970_1* pArg2)
{
    Object_142A25970* pLocal1 = pArg2->p48;
    Object_142A25970_2* pLocal2 = pArg2->p40;
    if (pLocal1)
        pLocal1->p40 = pLocal2;
    if (pLocal2)
        pLocal2->p48 = pLocal1;
}
