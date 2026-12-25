// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140572BA0;
struct Object_140572BA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140570AE0(void*);   // 0x0000000140570AE0

// 0x0000000140572BA0
void* sub_0000000140572BA0(Object_140572BA0** pArg1)
{
    return sub_0000000140570AE0(&(*pArg1)->n10);
}
