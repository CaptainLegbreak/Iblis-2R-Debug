// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B4960;
struct Object_1408B4960
{
    char _unk0x00[0x214];
};

void* sub_00000001408B7E00(void*, void*);   // 0x00000001408B7E00
void* sub_00000001408B7E60(void*, void*);   // 0x00000001408B7E60

// 0x00000001408B4960
void sub_00000001408B4960(void* pArg1, char* pArg2)
{
    if (!pArg2[0])
        return;
    Object_1408B4960 tLocal1 = {};
    sub_00000001408B7E60(&tLocal1, pArg1);
    sub_00000001408B7E60(pArg1, pArg2);
    sub_00000001408B7E00(pArg1, &tLocal1);
}
