// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406751F0;
struct Object_1406751F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_0000000140678270(void*);   // 0x0000000140678270

// 0x00000001406751F0
void* sub_00000001406751F0(Object_1406751F0* pArg1)
{
    sub_0000000140678270(&pArg1->n00);
    pArg1->p18 = nullptr;
    return pArg1;
}
