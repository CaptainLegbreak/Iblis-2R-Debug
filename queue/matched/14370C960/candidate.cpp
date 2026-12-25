// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370C960;
struct Object_14370C960_1;
struct Object_14370C960_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14370C960
{
    char _unk0x00[0x100090];
    short n100090;                          // 0x100090
};

extern char g_000000014B0860C0[];   // 0x000000014B0860C0
bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void* sub_000000014370E370(void*, void*);   // 0x000000014370E370
int sub_0000000143B71EA0(int, void*);   // 0x0000000143B71EA0
int sub_0000000143B71F60(int, int);   // 0x0000000143B71F60

// 0x000000014370C960
void sub_000000014370C960(int nArg1, float fArg2, float fArg3)
{
    Object_14370C960* pLocal1 = (Object_14370C960*)sub_000000014370E370(g_000000014B0860C0, &nArg1);
    Object_14370C960_1 tLocal2 = {};
    tLocal2.n00 = (unsigned char)(int)((double)fArg2 * 255.0);
    tLocal2.n01 = (unsigned char)(int)((double)fArg3 * 255.0);
    if (!sub_0000000140FB2D00(&tLocal2, &pLocal1->n100090, (void*)2))
    {
        sub_0000000143B71F60(nArg1, 3);
        sub_0000000143B71EA0(nArg1, &tLocal2);
        pLocal1->n100090 = *(short*)&tLocal2;
    }
}
