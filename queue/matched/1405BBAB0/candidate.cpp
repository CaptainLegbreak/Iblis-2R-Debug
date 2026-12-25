// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405BBAB0;
struct Object_1405BBAB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
};

void sub_00000001405BB990(void*);   // 0x00000001405BB990

// 0x00000001405BBAB0
void* sub_00000001405BBAB0(Object_1405BBAB0* pArg1)
{
    sub_00000001405BB990(&pArg1->n00);
    pArg1->n28 = 1;
    pArg1->n29 = 0;
    return pArg1;
}
