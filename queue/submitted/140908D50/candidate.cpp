// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140908D50;
struct Object_140908D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140908C40(void*);   // 0x0000000140908C40
void* sub_0000000140908C70(void*);   // 0x0000000140908C70

// 0x0000000140908D50
void* sub_0000000140908D50(Object_140908D50* pArg1)
{
    sub_0000000140908C40(&pArg1->n10);
    sub_0000000140908C70(&pArg1->n40);
    return pArg1;
}
