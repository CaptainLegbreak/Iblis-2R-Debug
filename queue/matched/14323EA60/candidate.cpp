// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323EA60;
struct Object_14323EA60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

long sub_000000014323C0F0(unsigned char**, unsigned char*);   // 0x000000014323C0F0
void sub_000000014323D960(void*);   // 0x000000014323D960

// 0x000000014323EA60
int sub_000000014323EA60(Object_14323EA60* pArg1)
{
    sub_000000014323D960(pArg1);
    return sub_000000014323C0F0((unsigned char**)(&pArg1->n00), (unsigned char*)pArg1->p10);
}
