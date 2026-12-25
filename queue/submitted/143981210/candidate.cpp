// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143981210;
struct Object_143981210_1;
struct Object_143981210_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143981210
{
    void* _unk0x00[2];
};

void* sub_000000014397DE60(void*, void*, void*);   // 0x000000014397DE60

// 0x0000000143981210
void* sub_0000000143981210(void* pArg1, void* pArg2)
{
    Object_143981210 tLocal1;
    return &(*(Object_143981210_1**)sub_000000014397DE60(pArg1, &tLocal1, pArg2))->n28;
}
