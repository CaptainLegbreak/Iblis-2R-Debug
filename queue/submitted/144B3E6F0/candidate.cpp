// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3E6F0;
struct Object_144B3E6F0
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* MoveFrom(void*, void*);   // 0x0000000144B3E9D0
void* sub_0000000144B3EDC0(void*, void*);   // 0x0000000144B3EDC0

// 0x0000000144B3E6F0
void* sub_0000000144B3E6F0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144B3E6F0 tLocal1;
    void* pLocal2 = MoveFrom(&tLocal1, pArg2);
    MoveFrom(pArg1, sub_0000000144B3EDC0(pLocal2, pArg3));
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
