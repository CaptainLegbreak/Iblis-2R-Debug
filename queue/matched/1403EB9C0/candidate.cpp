// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EB9C0;
struct Object_1403EB9C0_1;
struct Object_1403EB9C0_1
{
    char _unk0x00[0x10];
};
struct Object_1403EB9C0
{
    char _unk0x00[0x10];
};

void* sub_00000001403EB900(void*);   // 0x00000001403EB900

// 0x00000001403EB9C0
void* sub_00000001403EB9C0(Object_1403EB9C0* pArg1, Object_1403EB9C0* pArg2, Object_1403EB9C0_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_1403EB9C0_1*)sub_00000001403EB900(pArg2);
    }
    return pArg3;
}
