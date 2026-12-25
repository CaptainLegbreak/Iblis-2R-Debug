// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434D4800;
struct Object_1434D4860;
struct Object_1434D4860_1;
struct Object_1434D4860_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1434D4860
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_00000001434D4800(Object_1434D4800*, void*, void*);   // 0x00000001434D4800
void* sub_00000001434D7F10(void*);   // 0x00000001434D7F10

// 0x00000001434D4860
void* sub_00000001434D4860(Object_1434D4860* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001434D4800((Object_1434D4800*)(&pArg1->n10), sub_0000000140600B90(pArg2), &((Object_1434D4860_1*)sub_00000001434D7F10(pArg3))->n00);
    return pArg1;
}
