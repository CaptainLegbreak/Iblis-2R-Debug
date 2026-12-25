// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B23F00;
struct Object_144B23F00
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0

// 0x0000000144B23F00
void* sub_0000000144B23F00(Object_144B23F00* pArg1, void* pArg2)
{
    if (!pArg2)
        sub_00000001403BD1A0(&pArg1->nA0, (void*)"(null)");
    else
        sub_00000001403BD1A0(&pArg1->nA0, pArg2);
    return pArg1;
}
