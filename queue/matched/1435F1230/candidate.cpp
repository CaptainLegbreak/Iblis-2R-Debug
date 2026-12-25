// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F1230;
struct Object_1435F1230
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
};

// 0x00000001435F1230
void* sub_00000001435F1230(Object_1435F1230* pArg1)
{
    return (void*)(pArg1->n10 >> 30);
}
