// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382CC40;
struct Object_14382CC40_1;
struct Object_14382CC40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};
struct Object_14382CC40
{
    void* p00;                              // 0x00
    Object_14382CC40_1* p08;                // 0x08
};

void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000141A8EE20(void*);   // 0x0000000141A8EE20
void sub_000000014382D650(void*, void*);   // 0x000000014382D650
void* sub_000000014382E2C0(void*);   // 0x000000014382E2C0
void* sub_000000014382E2F0(void*, void*, void*, void*, void*);   // 0x000000014382E2F0
void* sub_000000014382E590(void*);   // 0x000000014382E590
void* sub_000000014382E870(void*, void*);   // 0x000000014382E870

// 0x000000014382CC40
void* sub_000000014382CC40(Object_14382CC40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_000000014382E870(pArg1, pArg2);
    sub_000000014382E2F0(pArg1->p00, sub_000000014382E2C0(&pArg1->p08->n1C), sub_0000000141A8EE20(pArg4), sub_000000014382E590(pArg5), sub_00000001406DBE20(pArg6));
    sub_000000014382D650(&pArg1->p08->n00, &pArg3);
    sub_000000014382D650(&pArg1->p08->n08, &pArg3);
    sub_000000014382D650(&pArg1->p08->n10, &pArg3);
    pArg1->p08->n18 = 0;
    pArg1->p08->n19 = 0;
    return pArg1;
}
