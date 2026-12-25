// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143727170;
struct Object_143727170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141102A90(void*, int);   // 0x0000000141102A90
void* sub_0000000143726390(void*);   // 0x0000000143726390
void* sub_0000000143726F30(void*);   // 0x0000000143726F30

// 0x0000000143727170
void* sub_0000000143727170(Object_143727170* pArg1)
{
    sub_0000000143726390(pArg1);
    Object_143727170* pLocal1 = pArg1;
    sub_0000000141102A90(pLocal1, 0);
    sub_0000000143726F30(&pArg1->n08);
    return pArg1;
}
