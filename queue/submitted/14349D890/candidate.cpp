// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349D890;
struct Object_14349D890
{
    void* p00;                              // 0x00
    void* ap08[1];                          // 0x08
};

extern char g_00000001481F3FC0[];   // 0x00000001481F3FC0
void* sub_000000014349D810(void*);   // 0x000000014349D810
// iblis: differs its result is used here

// 0x000000014349D890
void* sub_000000014349D890(Object_14349D890* pArg1, void* pArg2)
{
    sub_000000014349D810(pArg1);
    pArg1->p00 = g_00000001481F3FC0;
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        pArg1->ap08[nLocal1] = nullptr;
    }
    return pArg1;
}
