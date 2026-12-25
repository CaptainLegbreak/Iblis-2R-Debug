// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143918160;
struct Object_143918160
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

extern char g_00000001483455A0[];   // 0x00000001483455A0
void sub_000000014386F610(void*, float, void*, void*, void*, int, int);   // 0x000000014386F610
void sub_0000000143921880(void*, void*);   // 0x0000000143921880
void sub_00000001439218B0(void*, void*);   // 0x00000001439218B0

// 0x0000000143918160
void* sub_0000000143918160(Object_143918160* pArg1, float fArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, int nArg9, int nArg10, void* pArg11, void* pArg12, void* pArg13)
{
    sub_000000014386F610(pArg1, fArg2, pArg6, pArg7, pArg8, nArg9, nArg10);
    pArg1->p00 = g_00000001483455A0;
    sub_00000001439218B0(&pArg1->n48, &pArg11);
    sub_00000001439218B0(&pArg1->n48, &pArg12);
    sub_00000001439218B0(&pArg1->n48, &pArg13);
    sub_0000000143921880(&pArg1->n28, pArg3);
    sub_0000000143921880(&pArg1->n28, pArg4);
    sub_0000000143921880(&pArg1->n28, pArg5);
    return pArg1;
}
