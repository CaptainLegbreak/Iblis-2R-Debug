// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410186F0;
struct Object_1410186F0
{
    char _unk0x00[0x10];
};

bool sub_000000014101FE10(void*, void*);   // 0x000000014101FE10

// 0x00000001410186F0
void* sub_00000001410186F0(Object_1410186F0* pArg1, Object_1410186F0* pArg2, Object_1410186F0* pArg3)
{
    Object_1410186F0* pLocal1 = sub_000000014101FE10(pArg3, pArg2) ? pArg3 : pArg2;
    *pArg1 = *pLocal1;
    return pArg1;
}
