// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A71F0;
struct Object_1439A71F0_1;
struct Object_1439A71F0_1
{
    char _unk0x00[0x18];
};
struct Object_1439A71F0
{
    char _unk0x00[0x18];
};

void sub_00000001439A7140(void*, void*, void*, void*, unsigned char);   // 0x00000001439A7140
void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A71F0
void sub_00000001439A71F0(Object_1439A71F0* pArg1, Object_1439A71F0* pArg2, unsigned char nArg3)
{
    if (pArg2 - pArg1 >= 2)
    {
        --pArg2;
        Object_1439A71F0_1 tLocal1;
        tLocal1 = *(Object_1439A71F0_1*)sub_00000001439A8370(pArg2);
        sub_00000001439A7140(pArg1, pArg2, pArg2, sub_00000001439A8370(&tLocal1), nArg3);
    }
}
