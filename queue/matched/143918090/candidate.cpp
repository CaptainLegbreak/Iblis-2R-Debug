// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143918090;
struct Object_143918090
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

extern char g_0000000148345588[];   // 0x0000000148345588
void sub_000000014386F610(void*, float, void*, void*, void*, int, int);   // 0x000000014386F610
void sub_0000000143921880(void*, void*);   // 0x0000000143921880
void sub_00000001439218B0(void*, void*);   // 0x00000001439218B0

// 0x0000000143918090
void* sub_0000000143918090(Object_143918090* pArg1, float fArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, void* pArg9)
{
    sub_000000014386F610(pArg1, fArg2, pArg4, pArg5, pArg6, nArg7, nArg8);
    pArg1->p00 = g_0000000148345588;
    sub_0000000143921880(&pArg1->n28, pArg3);
    sub_00000001439218B0(&pArg1->n48, &pArg9);
    return pArg1;
}
