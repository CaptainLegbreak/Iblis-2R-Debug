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

bool sub_000000014145AA90(void*, void*, void*);   // 0x000000014145AA90
void* sub_000000014145BAB0(void*);   // 0x000000014145BAB0
void* sub_000000014145C0B0(Object_14145C0B0*, Object_14145C0B0_1*);   // 0x000000014145C0B0
void sub_000000014145C230(void*);   // 0x000000014145C230
void* sub_000000014145C260(Object_14145C260*, Object_14145C260_1*);   // 0x000000014145C260

// 0x000000014145B010
void sub_000000014145B010(Object_14145C260* pArg1, Object_14145C260* pArg2, void* pArg3)
{
    Object_14145C260* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14145C260* pLocal2 = pLocal1;
        Object_14145C0B0 tLocal3;
        sub_000000014145C0B0(&tLocal3, (Object_14145C0B0_1*)sub_000000014145BAB0(pLocal1));
        while (pLocal2 != pArg1 && sub_000000014145AA90(pArg3, &tLocal3, (char*)pLocal2 - 304))
        {
            sub_000000014145C260(pLocal2, (Object_14145C260_1*)sub_000000014145BAB0((char*)pLocal2 - 304));
            --pLocal2;
        }
        sub_000000014145C260(pLocal2, (Object_14145C260_1*)sub_000000014145BAB0(&tLocal3));
        sub_000000014145C230(&tLocal3);
    }
}
