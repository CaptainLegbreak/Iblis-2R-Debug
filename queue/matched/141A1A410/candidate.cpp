// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1A410;
struct Object_141A1A990;
struct Object_141A1A410
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x6F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    void** pA8;                             // 0xA8
    void** pB0;                             // 0xB0
};

extern char g_000000014602AA80[];   // 0x000000014602AA80
void sub_0000000141A1A760(void*);   // 0x0000000141A1A760
void sub_0000000141A1A990(Object_141A1A990*);   // 0x0000000141A1A990
void sub_0000000141A34C80(void*);   // 0x0000000141A34C80
void* sub_0000000141A355B0(void*, int);   // 0x0000000141A355B0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A1A410
void sub_0000000141A1A410(Object_141A1A410* pArg1)
{
    pArg1->p00 = g_000000014602AA80;
    Object_141A1A990* pLocal1 = (Object_141A1A990*)(&pArg1->n20);
    sub_0000000141A1A990(pLocal1);
    void** pLocal2 = pArg1->pA8;
    void** pLocal3 = pArg1->pB0;
    while (pLocal2 != pLocal3)
    {
        void* pLocal4 = *pLocal2;
        ++pLocal2;
        void* pLocal5 = pLocal4;
        void* pLocal6 = pLocal5;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = sub_0000000141A355B0(pLocal6, 1);
        else
            pLocal7 = nullptr;
    }
    void** pLocal8 = pArg1->pA8;
    sub_00000001437D56D0(pLocal8);
    sub_0000000141A34C80(&pArg1->n90);
    sub_0000000141A1A760(&pArg1->n20);
}
