// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B96630;
struct Object_142B96630_1;
struct Object_142B96630_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
};
struct Object_142B96630
{
    char _unk0x00[0x9030];
    Object_142B96630_1 at9030[1];           // 0x9030
    char _unk0x91D0[0x224];
    unsigned int n93F4;                     // 0x93F4
};

extern int g_0000000149A5E6C8[];   // 0x0000000149A5E6C8

// 0x0000000142B96630
int sub_0000000142B96630(Object_142B96630* pArg1)
{
    return g_0000000149A5E6C8[(unsigned long long)(unsigned int)pArg1->at9030[(unsigned long long)pArg1->n93F4].n00];
}
