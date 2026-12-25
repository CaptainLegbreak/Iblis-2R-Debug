// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143104F70;
struct Object_143104F70_1;
struct Object_143104F70_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143104F70
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_0000000142D68E00(void*, void*);   // 0x0000000142D68E00

// 0x0000000143104F70
void* sub_0000000143104F70(Object_143104F70* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1A8;
    return &((Object_143104F70_1*)sub_0000000142D68E00(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2))->n08;
}
