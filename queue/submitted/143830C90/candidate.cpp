// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143830C90;
struct Object_143830C90
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014382D990(void*, void*);   // 0x000000014382D990
void* sub_000000014382E830(void*, void*, void*);   // 0x000000014382E830
// iblis: differs its result is used here
void* sub_000000014382FA30(void*);   // 0x000000014382FA30

// 0x0000000143830C90
void* sub_0000000143830C90(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014382E830(pArg2, sub_000000014382D990(pArg1, pArg3), &((Object_143830C90*)sub_000000014382FA30(pArg1))->n00);
    return pArg2;
}
