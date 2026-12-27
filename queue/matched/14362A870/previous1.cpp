// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362A870;
struct Object_14362A870
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_00000001435FBAB0(void*, unsigned int);   // 0x00000001435FBAB0

// 0x000000014362A870
void* sub_000000014362A870(Object_14362A870* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n50;
    return sub_00000001435FBAB0(pLocal1, nArg2);
}
