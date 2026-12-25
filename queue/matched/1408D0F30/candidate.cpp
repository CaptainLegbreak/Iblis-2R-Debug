// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408D0F30;
struct Object_1408D0F30
{
    char _unk0x00[0x100];
};

void* sub_00000001408D5910(void*);   // 0x00000001408D5910

// 0x00000001408D0F30
void* sub_00000001408D0F30(Object_1408D0F30* pArg1, void* pArg2)
{
    *pArg1 = *(Object_1408D0F30*)sub_00000001408D5910(pArg2);
    return pArg1;
}
