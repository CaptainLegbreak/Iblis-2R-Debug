// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F83860;
struct Object_143F83860_1;
struct Object_143F83860
{
    char _unk0x00[0x258];
};
struct Object_143F83860_1
{
    char _unk0x00[0x6C0];
    Object_143F83860 t6C0;                  // 0x6C0
};

// 0x0000000143F83860
void* sub_0000000143F83860(Object_143F83860_1* pArg1, Object_143F83860* pArg2)
{
    *pArg2 = pArg1->t6C0;
    return pArg2;
}
