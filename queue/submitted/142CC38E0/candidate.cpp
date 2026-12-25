// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC38E0;
struct Object_142CC38E0
{
    char _unk0x00[0x1380];
    unsigned char n1380;                    // 0x1380
};

void* sub_0000000142CC3EA0(void*);   // 0x0000000142CC3EA0

// 0x0000000142CC38E0
void* sub_0000000142CC38E0(Object_142CC38E0* pArg1)
{
    return sub_0000000142CC3EA0(&pArg1->n1380);
}
