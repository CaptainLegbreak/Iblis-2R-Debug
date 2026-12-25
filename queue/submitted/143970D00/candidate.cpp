// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143970D00;
struct Object_143970D00_1;
struct Object_143970D00_1
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_143970D00
{
    char _unk0x00[0x8];
    Object_143970D00_1* p08;                // 0x08
};

// 0x0000000143970D00
int sub_0000000143970D00(Object_143970D00* pArg1)
{
    return pArg1->p08->n60;
}
