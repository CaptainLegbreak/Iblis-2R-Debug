// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14394C360;
struct Object_14394C360
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};

extern char g_000000014834F590[];   // 0x000000014834F590
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_000000014385DB50(void*, void*);   // 0x000000014385DB50
void* sub_0000000143954210(void*, void*, void*);   // 0x0000000143954210
void* sub_00000001439542F0(void*);   // 0x00000001439542F0

// 0x000000014394C360
void* sub_000000014394C360(Object_14394C360* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014385DB50(pArg1, pArg2);
    pArg1->p00 = g_000000014834F590;
    pArg1->n10 = (int)pArg3;
    pArg1->n14 = (int)pArg4;
    pArg1->p18 = nullptr;
    sub_0000000143954210(&pArg1->n20, pArg3, pArg4);
    void* pLocal1 = sub_00000001437D56A0(sub_00000001439542F0(&pArg1->n20));
    pArg1->p18 = pLocal1;
    return pArg1;
}
