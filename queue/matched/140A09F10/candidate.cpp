// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A09F10;
struct Object_140A09F10
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0

// 0x0000000140A09F10
void sub_0000000140A09F10(void* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    Object_140A09F10* pLocal1 = (Object_140A09F10*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
        return;
    *pArg2 = pLocal1->n1C;
    *pArg3 = pLocal1->n1D;
    *pArg4 = pLocal1->n1E;
}
