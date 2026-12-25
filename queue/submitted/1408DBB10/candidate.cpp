// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DBB10;
struct Object_1408DBB10
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x11F];
    int n1F8;                               // 0x1F8
    int n1FC;                               // 0x1FC
    void* p200;                             // 0x200
    float f208;                             // 0x208
    unsigned char n20C;                     // 0x20C
    char _unk0x20D[0x3];
    void* p210;                             // 0x210
};

extern char g_0000000145CB4DF0[];   // 0x0000000145CB4DF0
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001408DBA40(void*, void*, void*);   // 0x00000001408DBA40

// 0x00000001408DBB10
void* sub_00000001408DBB10(Object_1408DBB10* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001408DBA40(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB4DF0;
    pArg1->fD0 = -0.5f;
    pArg1->fD4 = -23.0f;
    sub_0000000140385CB0(&pArg1->nD8);
    pArg1->n1F8 = 0;
    pArg1->n1FC = 0;
    pArg1->p200 = nullptr;
    pArg1->f208 = 0.0f;
    pArg1->n20C = 0;
    pArg1->p210 = nullptr;
    return pArg1;
}
