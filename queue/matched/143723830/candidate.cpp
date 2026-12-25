// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143723830;
struct Object_143723830
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_000000014033E450(void*, int, int);   // 0x000000014033E450

// 0x0000000143723830
int sub_0000000143723830(Object_143723830* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    return sub_000000014033E450(pLocal1, 1, 0) + 1;
}
