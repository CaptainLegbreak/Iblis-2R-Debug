// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321020;
struct Object_143321020
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    void* p68;                              // 0x68
};

void* sub_0000000143321000(void*);   // 0x0000000143321000
void* sub_0000000143321080(void*);   // 0x0000000143321080

// 0x0000000143321020
void* sub_0000000143321020(Object_143321020* pArg1)
{
    sub_0000000143321000(&pArg1->n08);
    sub_0000000143321080(&pArg1->n10);
    pArg1->p68 = nullptr;
    return pArg1;
}
