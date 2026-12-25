// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405EF310;
struct Object_1405EF310
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void sub_0000000140535190(void*);   // 0x0000000140535190

// 0x00000001405EF310
void sub_00000001405EF310(Object_1405EF310* pArg1)
{
    pArg1->p18 = nullptr;
    sub_0000000140535190(&pArg1->n00);
}
