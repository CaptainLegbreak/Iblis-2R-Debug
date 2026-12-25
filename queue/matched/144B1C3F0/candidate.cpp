// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1C3F0;
struct Object_144B1C3F0_1;
struct Object_144B1C3F0_2;
struct Object_144B1E270_Arg3;
struct Object_144B1E270_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144B1C3F0_2
{
    void* _unk0x00[3];
};
struct Object_144B1C3F0_1
{
    void* _unk0x00[3];
};
struct Object_144B1C3F0
{
    void* _unk0x00[3];
};

extern void* g_000000014B897090;   // 0x000000014B897090
bool sub_0000000144B1D720(void*, void*);   // 0x0000000144B1D720
void* sub_0000000144B1E200(void*, void*);   // 0x0000000144B1E200
void* sub_0000000144B1E270(void*, void*, Object_144B1E270_Arg3);   // 0x0000000144B1E270
void* sub_0000000144B1E480(void*, void*, void*);   // 0x0000000144B1E480

// 0x0000000144B1C3F0
void sub_0000000144B1C3F0(void* pArg1)
{
    if (!g_000000014B897090)
        return;
    Object_144B1C3F0 tLocal1;
    sub_0000000144B1E480(g_000000014B897090, &tLocal1, &pArg1);
    Object_144B1C3F0_1 tLocal2;
    if (sub_0000000144B1D720(&tLocal1, sub_0000000144B1E200(g_000000014B897090, &tLocal2)))
    {
        Object_144B1C3F0 tLocal3;
        tLocal3 = tLocal1;
        Object_144B1C3F0_2 tLocal4;
        sub_0000000144B1E270(g_000000014B897090, &tLocal4, *(Object_144B1E270_Arg3*)(&tLocal3));
    }
}
