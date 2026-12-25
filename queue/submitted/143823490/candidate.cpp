// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143823490;
struct Object_143823490
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x3FF];
    unsigned char an410[1];                 // 0x410
    char _unk0x411[0x3FF];
    int n810;                               // 0x810
};

extern char g_000000014827CA60[];   // 0x000000014827CA60

// 0x0000000143823490
void* sub_0000000143823490(Object_143823490* pArg1)
{
    pArg1->p00 = g_000000014827CA60;
    pArg1->p08 = nullptr;
    pArg1->n810 = 0;
    pArg1->an410[0] = 0;
    pArg1->an10[0] = 0;
    return pArg1;
}
