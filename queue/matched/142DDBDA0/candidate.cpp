// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDBDA0;
struct Object_142DDBDA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142DD9F70(void*);   // 0x0000000142DD9F70

// 0x0000000142DDBDA0
void* sub_0000000142DDBDA0(Object_142DDBDA0* pArg1)
{
    sub_0000000142DD9F70(&pArg1->n00);
    pArg1->n10 = 1;
    return pArg1;
}
