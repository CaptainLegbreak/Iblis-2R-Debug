// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143882470;
struct Object_143882470
{
    char _unk0x00[0x8];
};

void* sub_000000014387E3B0(void*, void*, void*);   // 0x000000014387E3B0
void* sub_00000001438812E0(void*);   // 0x00000001438812E0
void* sub_00000001438823C0(void*);   // 0x00000001438823C0

// 0x0000000143882470
void* sub_0000000143882470(void* pArg1, void* pArg2, void** pArg3, void* pArg4)
{
    Object_143882470* pLocal1 = (Object_143882470*)sub_00000001438812E0(&pArg1);
    Object_143882470* pLocal2 = (Object_143882470*)sub_00000001438812E0(&pArg2);
    sub_000000014387E3B0(pLocal1, pLocal2, sub_00000001438823C0(pArg3));
    pArg3 = &pArg3[pLocal2 - pLocal1];
    return pArg3;
}
