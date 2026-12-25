// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC5EA0;
struct Object_143FC5EA0_1;
struct Object_143FC5EA0_1
{
    char _unk0x00[0x148];
};
struct Object_143FC5EA0
{
    char _unk0x00[0x148];
};

void* sub_0000000143FC5E10(void*);   // 0x0000000143FC5E10

// 0x0000000143FC5EA0
void* sub_0000000143FC5EA0(Object_143FC5EA0* pArg1, Object_143FC5EA0* pArg2, Object_143FC5EA0_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_143FC5EA0_1*)sub_0000000143FC5E10(pArg2);
    }
    return pArg3;
}
