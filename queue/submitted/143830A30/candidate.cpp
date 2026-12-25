// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143830A30;
struct Object_143830A30_1;
struct Object_143830A30_1
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_143830A30
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014382F5D0(void*);   // 0x000000014382F5D0

// 0x0000000143830A30
void* sub_0000000143830A30(Object_143830A30* pArg1)
{
    return &((Object_143830A30_1*)sub_000000014382F5D0(&pArg1->n00))->n100;
}
