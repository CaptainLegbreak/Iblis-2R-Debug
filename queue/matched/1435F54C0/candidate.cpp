// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F54C0;
struct Object_1435F54C0
{
    char _unk0x00[0xA38];
    void* pA38;                             // 0xA38
};

void* sub_00000001435FB670(void*, void*);   // 0x00000001435FB670

// 0x00000001435F54C0
void* sub_00000001435F54C0(void* pArg1, Object_1435F54C0* pArg2)
{
    sub_00000001435FB670(pArg1, pArg2->pA38);
    return pArg1;
}
