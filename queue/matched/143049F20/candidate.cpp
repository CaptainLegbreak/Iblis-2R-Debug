// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143049F20;
struct Object_143049F20
{
    char _unk0x00[0x40];
};

void* sub_0000000143053B10(void*);   // 0x0000000143053B10

// 0x0000000143049F20
void* sub_0000000143049F20(Object_143049F20* pArg1, void* pArg2)
{
    *pArg1 = *(Object_143049F20*)sub_0000000143053B10(pArg2);
    return pArg1;
}
