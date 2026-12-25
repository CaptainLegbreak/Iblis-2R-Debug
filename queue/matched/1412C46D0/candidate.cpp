// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C46D0;
struct Object_1412C46D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x12F];
    unsigned char n130;                     // 0x130
};

float sub_00000001404270D0(void*);   // 0x00000001404270D0
void sub_0000000141066C60(void*);   // 0x0000000141066C60

// 0x00000001412C46D0
float sub_00000001412C46D0(Object_1412C46D0* pArg1)
{
    sub_0000000141066C60(&pArg1->n130);
    return sub_00000001404270D0(&pArg1->n00);
}
