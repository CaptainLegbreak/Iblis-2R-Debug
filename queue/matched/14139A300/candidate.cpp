// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14139A300;
struct Object_14139A300
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001412389B0(void*, int);   // 0x00000001412389B0

// 0x000000014139A300
void sub_000000014139A300(void*** pArg1, int nArg2, Object_14139A300* pArg3)
{
    void* pLocal1 = **pArg1;
    if (!sub_0000000141133560(pLocal1, pArg3->n08))
    {
        pArg3->n08 = sub_000000014066A710(g_0000000145C6B138);
        void* pLocal2 = **pArg1;
        sub_00000001412389B0(pLocal2, nArg2);
    }
}
