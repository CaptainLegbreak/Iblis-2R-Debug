// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353B990;
struct Object_14353B990
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0

// 0x000000014353B990
void* sub_000000014353B990(Object_14353B990* pArg1, void* pArg2)
{
    pArg1->p10 = nullptr;
    sub_00000001435415B0(&pArg1->n18, pArg2);
    return pArg1;
}
