// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143478DB0;
struct Object_143478DB0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0xC];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};

void* sub_000000014347A420(void*, int);   // 0x000000014347A420
void* sub_000000014347A490(void*, int);   // 0x000000014347A490

// 0x0000000143478DB0
void sub_0000000143478DB0(Object_143478DB0* pArg1)
{
    ++pArg1->n50;
    void* pLocal1 = pArg1->p70;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_000000014347A420(pLocal1, 1);
    else
        pLocal2 = nullptr;
    pArg1->p70 = nullptr;
    void* pLocal3 = pArg1->p68;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_000000014347A490(pLocal3, 1);
    else
        pLocal4 = nullptr;
    pArg1->p68 = nullptr;
    void* pLocal5 = pArg1->p60;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = sub_000000014347A490(pLocal5, 1);
    else
        pLocal6 = nullptr;
    pArg1->p60 = nullptr;
}
