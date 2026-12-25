// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140533650;
struct Object_140533650
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_000000014048D000(void*);   // 0x000000014048D000

// 0x0000000140533650
void* sub_0000000140533650(Object_140533650* pArg1)
{
    return sub_000000014048D000(&pArg1->n180);
}
