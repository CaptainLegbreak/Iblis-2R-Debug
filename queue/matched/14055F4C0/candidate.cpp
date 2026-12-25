// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055F4C0;
struct Object_14055F4C0_1;
struct Object_14055F4C0_2;
struct Object_140561440_Arg3;
struct Object_140561440_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14055F4C0_2
{
    void* _unk0x00[3];
};
struct Object_14055F4C0_1
{
    void* _unk0x00[3];
};
struct Object_14055F4C0
{
    void* _unk0x00[3];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_00000001404AC9E0(void*, void*);   // 0x00000001404AC9E0
void* sub_00000001404ACB40(void*, void*, void*);   // 0x00000001404ACB40
void* sub_0000000140561440(void*, void*, Object_140561440_Arg3);   // 0x0000000140561440

// 0x000000014055F4C0
void* sub_000000014055F4C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_14055F4C0 tLocal3;
    sub_00000001404ACB40(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_14055F4C0_1 tLocal5;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404AC9E0(pLocal4, &tLocal5)))
    {
        void* pLocal6 = pArg1;
        Object_14055F4C0 tLocal7;
        tLocal7 = tLocal3;
        Object_14055F4C0_2 tLocal8;
        return sub_0000000140561440(pLocal6, &tLocal8, *(Object_140561440_Arg3*)(&tLocal7));
    }
}
