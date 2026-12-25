// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F9870;
struct Object_1408F9870
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_00000001408FCCA0(void*, void*);   // 0x00000001408FCCA0

// 0x00000001408F9870
void* sub_00000001408F9870(Object_1408F9870* pArg1, void* pArg2)
{
    return sub_00000001408FCCA0(&pArg1->n50, pArg2);
}
