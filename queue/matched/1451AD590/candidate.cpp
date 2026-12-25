// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451AD590;
struct Object_1451AD590
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000145183B10(void*, void*);   // 0x0000000145183B10

// 0x00000001451AD590
void* sub_00000001451AD590(Object_1451AD590* pArg1)
{
    void* pLocal1 = pArg1->p10;
    return sub_0000000145183B10(pLocal1, (void*)"</tr><tr>");
}
