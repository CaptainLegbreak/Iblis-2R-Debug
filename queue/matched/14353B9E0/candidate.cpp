// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353B9E0;
struct Object_14353B9E0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_0000000143547170(void*);   // 0x0000000143547170

// 0x000000014353B9E0
int sub_000000014353B9E0(Object_14353B9E0* pArg1)
{
    return sub_0000000143547170(&pArg1->n18) * 16 + 22;
}
