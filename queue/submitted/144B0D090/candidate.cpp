// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0D090;
struct Object_144B0D090
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_0000000144B0D7C0(void*, void*);   // 0x0000000144B0D7C0

// 0x0000000144B0D090
void* sub_0000000144B0D090(Object_144B0D090* pArg1, void* pArg2, int nArg3)
{
    Object_144B0D090* pLocal1 = pArg1;
    sub_0000000144B0D7C0(pLocal1, pArg2);
    pArg1->nD0 = nArg3;
    sub_00000001403981F0(&pArg1->nD8);
    return pArg1;
}
