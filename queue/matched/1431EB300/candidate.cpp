// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EB300;
struct Object_1431EB300_1;
struct Object_1431EB300_2;
struct Object_1431EF6D0_Arg4;
struct Object_1431EF6D0_Arg4
{
    char _unk0x00[0x18];
};
struct Object_1431EB300_2
{
    void* _unk0x00[3];
};
struct Object_1431EB300_1
{
    void* _unk0x00[3];
};
struct Object_1431EB300
{
    void* _unk0x00[3];
};

extern char g_000000014B0796E0[];   // 0x000000014B0796E0
bool sub_00000001431EB620();   // 0x00000001431EB620
void* sub_00000001431EF6D0(void*, void*, void*, Object_1431EF6D0_Arg4);   // 0x00000001431EF6D0
void* sub_00000001431F0190(void*, void*, void*, void*);   // 0x00000001431F0190
void* sub_00000001431F52F0(void*);   // 0x00000001431F52F0
void* sub_00000001431F5E60(void*);   // 0x00000001431F5E60

// 0x00000001431EB300
void sub_00000001431EB300(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001431EB620())
        return;
    Object_1431EB300 tLocal1;
    Object_1431EB300_1 tLocal2;
    tLocal2 = *(Object_1431EB300_1*)sub_00000001431F0190(&tLocal1, pArg1, &pArg2, pArg3);
    Object_1431EB300_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_00000001431F5E60(g_000000014B0796E0);
    void* pLocal5 = sub_00000001431F52F0(g_000000014B0796E0);
    Object_1431EB300_2 tLocal6;
    sub_00000001431EF6D0(&tLocal6, pLocal5, pLocal4, *(Object_1431EF6D0_Arg4*)(&tLocal3));
}
