// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145C0B0;
struct Object_14145C0B0_1;
struct Object_14145C260;
struct Object_14145C260_1;
struct Object_14145C0B0
{
    char _unk0x00[0x130];
};
struct Object_14145C260
{
    char _unk0x00[0x130];
};

void* sub_000000014145B710(void*, void*, void*, void*, void*);   // 0x000000014145B710
void* sub_000000014145BAB0(void*);   // 0x000000014145BAB0
void* sub_000000014145C0B0(Object_14145C0B0*, Object_14145C0B0_1*);   // 0x000000014145C0B0
void sub_000000014145C230(void*);   // 0x000000014145C230
void* sub_000000014145C260(Object_14145C260*, Object_14145C260_1*);   // 0x000000014145C260

// 0x000000014145BAC0
void sub_000000014145BAC0(Object_14145C260* pArg1, Object_14145C260* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_14145C0B0 tLocal1;
        sub_000000014145C0B0(&tLocal1, (Object_14145C0B0_1*)sub_000000014145BAB0(pArg2));
        sub_000000014145C260(pArg2, (Object_14145C260_1*)sub_000000014145BAB0(pArg1));
        sub_000000014145B710(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014145BAB0(&tLocal1), pArg3);
        sub_000000014145C230(&tLocal1);
    }
}
