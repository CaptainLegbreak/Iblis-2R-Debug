// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323D960;
struct Object_14323D960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

int sub_000000014323C1C0(void*, void*, int);   // 0x000000014323C1C0
void sub_000000014323D960(Object_14323D960*);   // 0x000000014323D960

// 0x000000014323EBB0
int sub_000000014323EBB0(Object_14323D960* pArg1, int nArg2)
{
    sub_000000014323D960(pArg1);
    return sub_000000014323C1C0(&pArg1->n00, pArg1->p10, nArg2);
}
