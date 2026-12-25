// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14393F3B0;
struct Object_14393F3B0
{
    void* _unk0x00[6];
};

void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0
void sub_0000000143848CF0(void*);   // 0x0000000143848CF0
void* sub_0000000143944470(void*, void*);   // 0x0000000143944470

// 0x000000014393F3B0
void sub_000000014393F3B0(void* pArg1, void* pArg2)
{
    Object_14393F3B0 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"chromaticities", sub_0000000143944470(&tLocal1, pArg2));
    sub_0000000143848CF0(&tLocal1);
}
