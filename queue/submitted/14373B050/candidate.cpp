// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373B050;
struct Object_14373B050
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

void sub_000000014373BA40(void*);   // 0x000000014373BA40

// 0x000000014373B050
void sub_000000014373B050(Object_14373B050* pArg1)
{
    sub_000000014373BA40(&pArg1->n00);
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
}
