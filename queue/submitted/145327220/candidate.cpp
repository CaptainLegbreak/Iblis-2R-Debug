// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145327220;
struct Object_145327220_1;
struct Object_145327220_2;
struct Object_145327220_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_145327220_1
{
    void* _unk0x00[4];
};
struct Object_145327220
{
    void* _unk0x00[3];
};

extern char g_000000014B89C030[];   // 0x000000014B89C030
extern unsigned char g_000000014B89C050;   // 0x000000014B89C050
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001450398C0();   // 0x00000001450398C0
bool sub_0000000145126560();   // 0x0000000145126560
bool sub_000000014532BF60(void*, void*);   // 0x000000014532BF60
void* sub_000000014532C320(void*);   // 0x000000014532C320
int sub_000000014532CFE0(void*, void*);   // 0x000000014532CFE0
void* sub_000000014532DD60(void*, void*);   // 0x000000014532DD60
void* sub_000000014532E4B0(void*, void*, void*);   // 0x000000014532E4B0

// 0x0000000145327220
int sub_0000000145327220(void* pArg1, void* pArg2)
{
    if (g_000000014B89C050)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(s_init)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 292);
        sub_0000000144FEBC80();
    }
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 293);
        sub_0000000144FEBC80();
    }
    Object_145327220 tLocal1;
    sub_000000014532E4B0(g_000000014B89C030, &tLocal1, &pArg2);
    Object_145327220_1 tLocal2;
    if (!pArg1 || sub_000000014532BF60(&tLocal1, sub_000000014532DD60(g_000000014B89C030, &tLocal2)))
    {
        if (0 != 1)
            sub_00000001450398C0();
        return 0;
    }
    void* pLocal3 = ((Object_145327220_2*)sub_000000014532C320(&tLocal1))->p08;
    return sub_000000014532CFE0(pLocal3, pArg1);
}
