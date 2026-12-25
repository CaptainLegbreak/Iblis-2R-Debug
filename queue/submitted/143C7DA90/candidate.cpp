// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7DA90;
struct Object_143C7DA90_1;
struct Object_143C7DA90_1
{
    char _unk0x00[0x8];
    Object_143C7DA90* p08;                  // 0x08
};
struct Object_143C7DA90
{
    char _unk0x00[0x1];
};

// 0x0000000143C7DA90
void* sub_0000000143C7DA90(Object_143C7DA90_1* pArg1)
{
    Object_143C7DA90* pLocal1 = pArg1->p08;
    --pArg1->p08;
    if (!pLocal1)
        pArg1->p08 = (Object_143C7DA90*)100;
    return pArg1;
}
