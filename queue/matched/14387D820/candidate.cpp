// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387D820;
struct Object_14387D820_1;
struct Object_14387D820_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14387D820
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014387DAD0(void*, unsigned char, void*);   // 0x000000014387DAD0
void* sub_0000000143915390(void*);   // 0x0000000143915390
void* sub_00000001439153C0(void*);   // 0x00000001439153C0
void* sub_00000001439153F0(void*);   // 0x00000001439153F0

// 0x000000014387D820
void* sub_000000014387D820(Object_14387D820* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143915390(pArg3);
    sub_000000014387DAD0(&pArg1->n00, *(unsigned char*)sub_00000001439153C0(pArg4), &((Object_14387D820_1*)sub_00000001439153F0(pArg5))->n00);
    return pArg1;
}
