// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A24B70;
struct Object_142A24B70
{
    char _unk0x00[0xE8];
    float fE8;                              // 0xE8
};

float sub_0000000142A25900(void*);   // 0x0000000142A25900

// 0x0000000142A24B70
bool sub_0000000142A24B70(Object_142A24B70* pArg1)
{
    return pArg1->fE8 > 0.0f && pArg1->fE8 >= sub_0000000142A25900(pArg1) * 1e+02f;
}
