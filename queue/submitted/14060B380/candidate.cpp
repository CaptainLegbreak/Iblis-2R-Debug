// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060B380;
struct Object_14060B380
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x000000014060B380
void* sub_000000014060B380(Object_14060B380* pArg1, void** pArg2, void** pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}
