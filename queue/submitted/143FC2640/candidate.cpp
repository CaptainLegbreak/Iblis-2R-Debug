// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC2640;
struct Object_143FC2640_1;
struct Object_143FC2640_1
{
    char _unk0x00[0x144];
};
struct Object_143FC2640
{
    char _unk0x00[0x144];
};

void* sub_0000000143FC25B0(void*);   // 0x0000000143FC25B0

// 0x0000000143FC2640
void* sub_0000000143FC2640(Object_143FC2640* pArg1, Object_143FC2640* pArg2, Object_143FC2640_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_143FC2640_1*)sub_0000000143FC25B0(pArg2);
    }
    return pArg3;
}
