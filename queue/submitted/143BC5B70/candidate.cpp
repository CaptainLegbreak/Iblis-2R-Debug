// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC5B70;
struct Object_143BC5B70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_000000014B12A410[];   // 0x000000014B12A410

// 0x0000000143BC5B70
void sub_0000000143BC5B70(Object_143BC5B70* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    Object_143BC5B70** pLocal1 = (Object_143BC5B70**)g_000000014B12A410;
    while (*pLocal1)
    {
        pLocal1 = (Object_143BC5B70**)(&(*pLocal1)->n08);
    }
    *pLocal1 = pArg1;
}
