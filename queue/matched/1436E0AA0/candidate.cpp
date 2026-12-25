// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E0AA0;
struct Object_1436E0AA0
{
    char _unk0x00[0x100];
};

extern char g_0000000149AE4538[];   // 0x0000000149AE4538
void* sub_00000001436676E0(int, void*, void*);   // 0x00000001436676E0
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0

// 0x00000001436E0AA0
int sub_00000001436E0AA0(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0 && nArg2 != 0x90314 && nArg2 != 0x90313 && nArg2 != 0x90312)
    {
        Object_1436E0AA0 tLocal1;
        sub_0000000143694BA0(pArg1, g_0000000149AE4538, pArg3, sub_00000001436676E0(nArg2, &tLocal1, (void*)256));
        return 1;
    }
    return 0;
}
