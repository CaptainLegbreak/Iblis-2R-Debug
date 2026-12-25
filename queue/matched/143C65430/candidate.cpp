// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65430;
struct Object_143C65430_1;
struct Object_143C65430
{
    char _unk0x00[0x8];
};
struct Object_143C65430_1
{
    char _unk0x00[0x50CFE0];
    Object_143C65430 t50CFE0;               // 0x50CFE0
};

// 0x0000000143C65430
void* sub_0000000143C65430(Object_143C65430_1* pArg1, Object_143C65430* pArg2)
{
    *pArg2 = pArg1->t50CFE0;
    return pArg2;
}
