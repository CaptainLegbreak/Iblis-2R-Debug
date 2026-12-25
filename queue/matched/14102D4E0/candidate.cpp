// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102D4E0;
struct Object_14102D4E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014102D520(void*, void*, int, int);   // 0x000000014102D520

// 0x000000014102D4E0
void* sub_000000014102D4E0(void* pArg1, Object_14102D4E0* pArg2)
{
    return sub_000000014102D520(pArg1, pArg2, pArg2->n00, pArg2->n04);
}
