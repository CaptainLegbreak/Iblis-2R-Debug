// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14121C120;
struct Object_14121C120
{
    char _unk0x00[0x8];
};

void* sub_000000014128BE00(void*);   // 0x000000014128BE00

// 0x000000014121C120
void* sub_000000014121C120(void* pArg1, Object_14121C120* pArg2)
{
    Object_14121C120* pLocal1 = (Object_14121C120*)sub_000000014128BE00(pArg1);
    *pArg2 = *pLocal1;
    return pArg2;
}
