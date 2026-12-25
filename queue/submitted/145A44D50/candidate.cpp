// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A44D50;
struct Object_145A44D50
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
};

// 0x0000000145A44D50
bool sub_0000000145A44D50(Object_145A44D50* pArg1, int nArg2)
{
    return pArg1->p10 && pArg1->p10[nArg2];
}
