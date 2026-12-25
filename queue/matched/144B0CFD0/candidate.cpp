// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CFD0;
struct Object_144B0CFD0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

void sub_0000000144B0CE90(void*);   // 0x0000000144B0CE90

// 0x0000000144B0CFD0
void sub_0000000144B0CFD0(Object_144B0CFD0* pArg1, void* pArg2)
{
    sub_0000000144B0CE90(pArg1);
    pArg1->p50 = pArg2;
}
