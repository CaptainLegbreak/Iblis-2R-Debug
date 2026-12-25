// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3F120;
struct Object_142A3F120
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_0000000142A3F160(void*, void*, int);   // 0x0000000142A3F160

// 0x0000000142A3F120
void* sub_0000000142A3F120(Object_142A3F120* pArg1, void* pArg2)
{
    return sub_0000000142A3F160(pArg1, pArg2, pArg1->n14 - pArg1->n18);
}
