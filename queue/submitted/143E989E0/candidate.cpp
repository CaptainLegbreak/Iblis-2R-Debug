// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E989E0;
struct Object_143E989E0_1;
struct Object_143E989E0_1
{
    char _unk0x00[0x30];
    Object_143E989E0_1* p30;                // 0x30
    Object_143E989E0_1* p38;                // 0x38
};
struct Object_143E989E0
{
    char _unk0x00[0x50030];
    Object_143E989E0_1* p50030;             // 0x50030
    Object_143E989E0_1* p50038;             // 0x50038
};

// 0x0000000143E989E0
void sub_0000000143E989E0(Object_143E989E0* pArg1, Object_143E989E0_1* pArg2)
{
    if (!pArg1->p50038)
    {
        pArg1->p50030 = pArg2;
        pArg1->p50038 = pArg2;
        return;
    }
    pArg1->p50038->p30 = pArg2;
    pArg2->p38 = pArg1->p50038;
    pArg1->p50038 = pArg2;
}
