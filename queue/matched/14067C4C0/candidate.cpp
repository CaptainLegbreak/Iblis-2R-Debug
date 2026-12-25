// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067C4C0;
struct Object_14067C4C0
{
    char _unk0x00[0x100];
};

extern char g_0000000149E88940[];   // 0x0000000149E88940
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
void* sub_00000001404E8060(void*, void*);   // 0x00000001404E8060
void* sub_000000014068A270(void*);   // 0x000000014068A270
void* sub_000000014068C010(void*);   // 0x000000014068C010
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x000000014067C4C0
void sub_000000014067C4C0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)(unsigned long long)(unsigned int)nArg3));
    Object_14067C4C0 tLocal2;
    void* pLocal3 = sub_000000014068C010(&tLocal2);
    void* pLocal4 = sub_000000014068A270(&tLocal2);
    sub_0000000143776A30(pLocal4, pLocal3, pLocal1);
    void* pLocal5 = sub_000000014068C010(&tLocal2);
    void* pLocal6 = sub_000000014068A270(&tLocal2);
    if (sub_00000001429538D0(pArg2, pLocal6, pLocal5, 0, nullptr, nullptr))
    {
        void* pLocal7 = sub_000000014068A270(&tLocal2);
        sub_000000014040E430(sub_00000001404E8060(g_0000000149E88940, (void*)(unsigned long long)(unsigned int)nArg3), pLocal7);
    }
}
