// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418BCF50;
struct Object_1418BCF50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_00000001418487E0(void*);   // 0x00000001418487E0

// 0x00000001418BCF50
void* sub_00000001418BCF50(Object_1418BCF50* pArg1)
{
    sub_00000001418487E0(&pArg1->n10);
    sub_00000001418487E0(&pArg1->n30);
    return pArg1;
}
