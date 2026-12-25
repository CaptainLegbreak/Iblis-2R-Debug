// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143917F60;
struct Object_143917F60
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

extern char g_0000000148345558[];   // 0x0000000148345558
void* sub_000000014386DAE0(void*, void*, void*, void*, int, int);   // 0x000000014386DAE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143921850(void*, void*);   // 0x0000000143921850
void sub_00000001439218B0(void*, void*);   // 0x00000001439218B0

// 0x0000000143917F60
void* sub_0000000143917F60(Object_143917F60* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8, int nArg9, void* pArg10, void* pArg11, void* pArg12)
{
    sub_000000014386DAE0(pArg1, pArg5, pArg6, pArg7, nArg8, nArg9);
    pArg1->p00 = g_0000000148345558;
    sub_0000000143921850(&pArg1->n38, pArg2);
    sub_0000000143921850(&pArg1->n38, pArg3);
    sub_0000000143921850(&pArg1->n38, pArg4);
    sub_00000001439218B0(&pArg1->n58, &pArg10);
    sub_00000001439218B0(&pArg1->n58, &pArg11);
    sub_00000001439218B0(&pArg1->n58, &pArg12);
    return pArg1;
}
