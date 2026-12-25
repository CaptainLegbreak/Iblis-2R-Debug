// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D00440;
struct Object_143D00440
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void sub_0000000143CF8430(void*, void*);   // 0x0000000143CF8430

// 0x0000000143D00440
void sub_0000000143D00440(Object_143D00440* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    sub_0000000143CF8430(pLocal1, pArg1->p10);
}
