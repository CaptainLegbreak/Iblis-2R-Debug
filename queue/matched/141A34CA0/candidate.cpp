// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A34CA0;
struct Object_141A34CA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000141A35790(void*, int);   // 0x0000000141A35790

// 0x0000000141A34CA0
void sub_0000000141A34CA0(Object_141A34CA0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_0000000141A35790(pLocal1, 1);
    else
        pLocal2 = nullptr;
    void* pLocal3 = pArg1->p08;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_0000000141A35790(pLocal3, 1);
    else
        pLocal4 = nullptr;
    void* pLocal5 = pArg1->p10;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = sub_0000000141A35790(pLocal5, 1);
    else
        pLocal6 = nullptr;
    void* pLocal7 = pArg1->p18;
    void* pLocal8;
    if (pLocal7)
    {
        pLocal8 = sub_0000000141A35790(pLocal7, 1);
        return;
    }
    pLocal8 = nullptr;
}
