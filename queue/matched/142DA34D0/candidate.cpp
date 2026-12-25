// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA34D0;
struct Object_142DA34D0
{
    char _unk0x00[0x70];
    void* ap70[1];                          // 0x70
    char _unk0x78[0x14];
    unsigned int n8C;                       // 0x8C
};

void* sub_0000000142DE97F0(void*);   // 0x0000000142DE97F0

// 0x0000000142DA34D0
void* sub_0000000142DA34D0(Object_142DA34D0* pArg1)
{
    return sub_0000000142DE97F0(&pArg1->ap70[(unsigned long long)pArg1->n8C]);
}
