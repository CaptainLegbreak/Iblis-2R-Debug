// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AD760;
struct Object_1413AD760
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x00000001413AD760
void* sub_00000001413AD760(Object_1413AD760* pArg1)
{
    return sub_000000014033DC20(&pArg1->n1B0);
}
