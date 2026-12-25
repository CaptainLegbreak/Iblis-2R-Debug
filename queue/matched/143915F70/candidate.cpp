// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143915F70;
struct Object_143915F70_1;
struct Object_143915F70_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143915F70
{
    void* p00;                              // 0x00
    Object_143915F70_1* p08;                // 0x08
};

void* sub_000000014382E2D0(void*);   // 0x000000014382E2D0
void* sub_0000000143844B10(void*);   // 0x0000000143844B10

// 0x0000000143915F70
void* sub_0000000143915F70(Object_143915F70* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (Object_143915F70_1*)sub_000000014382E2D0(pArg3);
    pArg1->p08->p08 = sub_0000000143844B10(pArg1->p00);
    return pArg1;
}
