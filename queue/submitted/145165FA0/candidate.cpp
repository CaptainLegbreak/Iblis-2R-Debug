// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145165FA0;
struct Object_145165FA0_1;
struct Object_145165FA0_1
{
    void* _unk0x00[3];
};
struct Object_145165FA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

extern char g_00000001493930F0[];   // 0x00000001493930F0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_00000001451672F0(void*);   // 0x00000001451672F0
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70
void* sub_00000001451680C0(void*);   // 0x00000001451680C0
void* sub_00000001451680E0(void*, void*, void*);   // 0x00000001451680E0
void sub_0000000145169700(void*);   // 0x0000000145169700

// 0x0000000145165FA0
void* sub_0000000145165FA0(Object_145165FA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_00000001451680C0(pArg1);
    sub_00000001451672F0(&pArg1->n08);
    pArg1->p00 = g_00000001493930F0;
    pArg1->p18 = pArg2;
    pArg1->p20 = pArg3;
    void* pLocal1 = &pArg1->n28;
    sub_0000000145167C70(pLocal1, pArg6);
    void* pLocal2 = &pArg1->n38;
    sub_0000000145157200(pLocal2, pArg4);
    void* pLocal3 = &pArg1->n70;
    sub_0000000145157200(pLocal3, pArg5);
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->nB8 = 0;
    void* pLocal4 = &pArg1->nC0;
    Object_145165FA0_1 tLocal5;
    Object_145165FA0_1* pLocal6 = &tLocal5;
    sub_00000001451680E0(pLocal4, pArg2, sub_0000000145167C70(pLocal6, pArg6));
    sub_0000000145157E50(pArg4);
    sub_0000000145157E50(pArg5);
    sub_0000000145169700(pArg6);
    return pArg1;
}
