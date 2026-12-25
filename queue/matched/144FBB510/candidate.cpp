// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FBB510;
struct Object_144FBB510_1;
struct Object_144FBB510_2;
struct Object_144FBB510_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144FBB510_1
{
    void* _unk0x00[4];
};
struct Object_144FBB510
{
    void* _unk0x00[3];
};

extern char g_000000014B89BBD8[];   // 0x000000014B89BBD8
extern unsigned char g_000000014B89BC10;   // 0x000000014B89BC10
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
bool sub_00000001450136B0(void*, void*);   // 0x00000001450136B0
void* sub_0000000145014A40(void*);   // 0x0000000145014A40
int sub_0000000145024960(void*, void*);   // 0x0000000145024960
void* sub_00000001450322D0(void*, void*);   // 0x00000001450322D0
void* sub_0000000145034040(void*, void*, void*);   // 0x0000000145034040
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001450398C0();   // 0x00000001450398C0
bool sub_0000000145126560();   // 0x0000000145126560

// 0x0000000144FBB510
int sub_0000000144FBB510(void* pArg1, void* pArg2)
{
    if (g_000000014B89BC10)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(s_init)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 443);
        sub_0000000144FEBC80();
    }
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 444);
        sub_0000000144FEBC80();
    }
    Object_144FBB510 tLocal1;
    sub_0000000145034040(g_000000014B89BBD8, &tLocal1, &pArg2);
    Object_144FBB510_1 tLocal2;
    if (!pArg1 || sub_00000001450136B0(&tLocal1, sub_00000001450322D0(g_000000014B89BBD8, &tLocal2)))
    {
        if (0 != 1)
            sub_00000001450398C0();
        return 0;
    }
    void* pLocal3 = ((Object_144FBB510_2*)sub_0000000145014A40(&tLocal1))->p08;
    return sub_0000000145024960(pLocal3, pArg1);
}
