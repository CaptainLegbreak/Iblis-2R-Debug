// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352E5B0;
struct Object_14352E5B0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_000000014352FC30(void*, void*, void*);   // 0x000000014352FC30

// 0x000000014352E5B0
void* sub_000000014352E5B0(Object_14352E5B0* pArg1, void* pArg2)
{
    sub_000000014352FC30(pArg2, &pArg1->n38, pArg1);
    return pArg2;
}
