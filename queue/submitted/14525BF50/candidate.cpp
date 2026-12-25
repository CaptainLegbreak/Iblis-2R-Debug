// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525BF50;
struct Object_14525BF50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001452368D0(void*, void*);   // 0x00000001452368D0
void* sub_000000014525CF80(void*);   // 0x000000014525CF80

// 0x000000014525BF50
void* sub_000000014525BF50(Object_14525BF50* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)104, pArg2);
    void* pLocal2 = sub_000000014525CF80(&pArg1->n08);
    return sub_00000001452368D0(pLocal1, pLocal2);
}
