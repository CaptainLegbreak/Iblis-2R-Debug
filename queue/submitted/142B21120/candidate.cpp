// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B21120;
struct Object_142B21120_1;
struct Object_142B21120_2;
struct Object_142B21120_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142B21120_1
{
    void* _unk0x00[4];
};
struct Object_142B21120
{
    void* _unk0x00[3];
};

extern char g_000000014AFC3650[];   // 0x000000014AFC3650
extern char g_000000014AFC3660[];   // 0x000000014AFC3660
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_0000000142B3B070(void*, void*);   // 0x0000000142B3B070
bool sub_0000000142B3FC80(void*, void*);   // 0x0000000142B3FC80
void* sub_0000000142B40850(void*);   // 0x0000000142B40850
void* sub_0000000142B57A10(void*, void*);   // 0x0000000142B57A10
void* sub_0000000142B585F0(void*, void*, void*);   // 0x0000000142B585F0

// 0x0000000142B21120
void* sub_0000000142B21120(void* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, g_000000014AFC3650);
    Object_142B21120 tLocal2;
    sub_0000000142B585F0(g_000000014AFC3660, &tLocal2, &nArg2);
    Object_142B21120_1 tLocal3;
    if (sub_0000000142B3FC80(&tLocal2, sub_0000000142B57A10(g_000000014AFC3660, &tLocal3)))
    {
        sub_0000000142B3B070(pArg1, nullptr);
        sub_0000000140A26BD0(&pLocal1);
        return pArg1;
    }
    sub_0000000142B3B070(pArg1, ((Object_142B21120_2*)sub_0000000142B40850(&tLocal2))->p08);
    sub_0000000140A26BD0(&pLocal1);
    return pArg1;
}
