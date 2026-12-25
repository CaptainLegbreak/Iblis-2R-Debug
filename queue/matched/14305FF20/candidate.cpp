// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305FF20;
struct Object_14305FF20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_000000014305D910(void*);   // 0x000000014305D910
void* sub_00000001430613F0(void*);   // 0x00000001430613F0

// 0x000000014305FF20
void sub_000000014305FF20(Object_14305FF20* pArg1)
{
    void* pLocal1 = *(void**)sub_00000001430613F0(&pArg1->n08);
    sub_000000014305D910(&pLocal1);
}
