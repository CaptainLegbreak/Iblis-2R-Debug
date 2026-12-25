// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143199D70;
struct Object_143199D70
{
    char _unk0x00[0x70];
    void* ap70[1];                          // 0x70
};

// 0x0000000143199D70
void* sub_0000000143199D70(Object_143199D70* pArg1, int nArg2)
{
    return &pArg1->ap70[(unsigned long long)(unsigned int)nArg2];
}
