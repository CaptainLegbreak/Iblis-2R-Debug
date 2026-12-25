// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430EEE90;
struct Object_1430EEE90_1;
struct Object_1430EEE90_1
{
    Object_1430EEE90* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1430EEE90
{
    char _unk0x00[0x3A8];
};

// 0x00000001430EEE90
void* sub_00000001430EEE90(Object_1430EEE90_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}
