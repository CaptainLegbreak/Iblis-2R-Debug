// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055D360;
struct Object_14055D360
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_000000014055D0F0(void*);   // 0x000000014055D0F0

// 0x000000014055D360
void* sub_000000014055D360(Object_14055D360* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014055D0F0(&pArg1->n08);
    return pArg1;
}
