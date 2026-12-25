// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143542CF0;
struct Object_143542CF0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

bool sub_0000000143542D70(void*, void*);   // 0x0000000143542D70

// 0x0000000143542CF0
bool sub_0000000143542CF0(Object_143542CF0* pArg1, void* pArg2)
{
    return sub_0000000143542D70(&pArg1->n14, pArg2);
}
