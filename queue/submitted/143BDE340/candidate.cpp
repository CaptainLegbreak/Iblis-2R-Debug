// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BDE340;
struct Object_143BDE340_1;
struct Object_143BDE340_1
{
    char _unk0x00[0x60];
    Object_143BDE340* p60;                  // 0x60
};
struct Object_143BDE340
{
    char _unk0x00[0x38];
};

// 0x0000000143BDE340
void* sub_0000000143BDE340(Object_143BDE340_1* pArg1, int nArg2)
{
    return &pArg1->p60[nArg2];
}
