// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92B20;
struct Object_142C92B20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void* sub_0000000142C87A80(void*);   // 0x0000000142C87A80

// 0x0000000142C92B20
void* sub_0000000142C92B20(Object_142C92B20* pArg1)
{
    sub_0000000142C87A80(&pArg1->n08);
    sub_00000001403857A0(&pArg1->n20);
    return pArg1;
}
