// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404A9F30;
struct Object_1404A9F30
{
    char _unk0x00[0xDD0];
    unsigned char nDD0;                     // 0xDD0
};

void* sub_00000001404ABDB0(void*);   // 0x00000001404ABDB0

// 0x00000001404A9F30
void* sub_00000001404A9F30(Object_1404A9F30* pArg1)
{
    return sub_00000001404ABDB0(&pArg1->nDD0);
}
