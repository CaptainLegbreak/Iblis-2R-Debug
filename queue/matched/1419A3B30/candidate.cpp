// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A3B30;
struct Object_1419A3B30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
};

void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10

// 0x00000001419A3B30
void* sub_00000001419A3B30(Object_1419A3B30* pArg1)
{
    sub_00000001403FBB10(&pArg1->n00);
    pArg1->n118 = 0;
    pArg1->n119 = 0;
    return pArg1;
}
