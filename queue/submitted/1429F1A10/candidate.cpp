// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429F1A10;
struct Object_1429F1A10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
};

// 0x00000001429F1A10
void* sub_00000001429F1A10(Object_1429F1A10* pArg1)
{
    return &pArg1->p08[pArg1->n00];
}
