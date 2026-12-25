// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FE1C00;
struct Object_144FE1C00
{
    void* _unk0x00[3];
};

void* sub_0000000144FC6460(void*, void*);   // 0x0000000144FC6460
void* sub_0000000144FFC9B0(void*, void*);   // 0x0000000144FFC9B0

// 0x0000000144FE1C00
void* sub_0000000144FE1C00(void* pArg1, void* pArg2, int nArg3)
{
    Object_144FE1C00 tLocal1;
    Object_144FE1C00* pLocal2 = &tLocal1;
    sub_0000000144FC6460(pArg1, sub_0000000144FFC9B0(pLocal2, pArg2));
    return pArg1;
}
