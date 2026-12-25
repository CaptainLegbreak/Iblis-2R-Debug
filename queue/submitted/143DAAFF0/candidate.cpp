// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAAFF0;
struct Object_143DAAFF0
{
    char _unk0x00[0x50CC90];
    void* p50CC90;                          // 0x50CC90
};

void sub_0000000143E22880(void*);   // 0x0000000143E22880

// 0x0000000143DAAFF0
void sub_0000000143DAAFF0(Object_143DAAFF0* pArg1)
{
    if (!pArg1->p50CC90)
        return;
    sub_0000000143E22880(pArg1->p50CC90);
}
