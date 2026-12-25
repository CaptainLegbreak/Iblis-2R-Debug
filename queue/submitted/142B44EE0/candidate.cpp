// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B44EE0;
struct Object_142B44EE0
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                      // 0x98
};

void sub_000000014055F300(void*);   // 0x000000014055F300
void sub_000000014055FA70(void*);   // 0x000000014055FA70

// 0x0000000142B44EE0
int sub_0000000142B44EE0(Object_142B44EE0* pArg1)
{
    sub_000000014055F300(&pArg1->n98);
    int nLocal1 = pArg1->n88 + pArg1->n8C;
    sub_000000014055FA70(&pArg1->n98);
    return nLocal1;
}
