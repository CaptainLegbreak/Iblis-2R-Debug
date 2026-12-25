// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDD2B0;
struct Object_143DDD2B0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_00000001419EEAC0(void*, void*);   // 0x00000001419EEAC0

// 0x0000000143DDD2B0
void* sub_0000000143DDD2B0(Object_143DDD2B0* pArg1, void* pArg2)
{
    return sub_00000001419EEAC0(&pArg1->n78, pArg2);
}
