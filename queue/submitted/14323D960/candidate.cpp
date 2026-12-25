// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323D960;
struct Object_14323D960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_0000000143242BD0(void*, void*);   // 0x0000000143242BD0

// 0x000000014323D960
void sub_000000014323D960(Object_14323D960* pArg1)
{
    sub_0000000143242BD0(&pArg1->n00, pArg1->p10);
}
