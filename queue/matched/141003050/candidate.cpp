// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141003050;
struct Object_14100B770_Arg4;
struct Object_14100B770_Arg4
{
    char _unk0x00[0x10];
};
struct Object_141003050
{
    char _unk0x00[0x10];
};

extern void* g_000000014A96B478;   // 0x000000014A96B478
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void sub_000000014100B770(void*, void*, unsigned char, Object_14100B770_Arg4);   // 0x000000014100B770
void EndRenderPass(void*, void*);   // 0x000000014100B940

// 0x0000000141003050
void sub_0000000141003050()
{
    if (g_000000014A96B478)
    {
        void* pLocal1 = sub_0000000140FFCEB0();
        void* pLocal2 = g_000000014A96B478;
        EndRenderPass(pLocal1, pLocal2);
        Object_141003050 tLocal3 = {};
        sub_000000014100B770(pLocal1, pLocal2, 1, *(Object_14100B770_Arg4*)(&tLocal3));
    }
}
