// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401770;
struct Object_143401770
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_000000014342DC80(void*, unsigned int, int);   // 0x000000014342DC80

// 0x0000000143401770
int sub_0000000143401770(Object_143401770* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342DC80(pLocal1, nArg2, nArg3);
}
