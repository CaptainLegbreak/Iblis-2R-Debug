// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580D820;
struct Object_14580D820
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_00000001403C4690(void*, void*);   // 0x00000001403C4690

// 0x000000014580D820
void* sub_000000014580D820(Object_14580D820* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    sub_00000001403C4690(pLocal1, pArg2);
    return pArg2;
}
