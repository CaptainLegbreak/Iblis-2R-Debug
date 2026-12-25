// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14386DAE0;
struct Object_14386DAE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

extern char g_0000000148345540[];   // 0x0000000148345540
void* sub_000000014386DAE0(Object_14386DAE0*, void*, void*, void*, int, int);   // 0x000000014386DAE0
void sub_0000000143921850(void*, void*);   // 0x0000000143921850
void sub_00000001439218B0(void*, void*);   // 0x00000001439218B0

// 0x0000000143917EB0
void* sub_0000000143917EB0(Object_14386DAE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8)
{
    sub_000000014386DAE0(pArg1, pArg3, pArg4, pArg5, nArg6, nArg7);
    pArg1->p00 = g_0000000148345540;
    sub_0000000143921850(&pArg1->n38, pArg2);
    sub_00000001439218B0(&pArg1->n58, &pArg8);
    return pArg1;
}
