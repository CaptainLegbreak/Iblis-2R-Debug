// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD6FE0;
struct Object_143CD6FE0_1;
struct Object_143CD6FE0_2;
struct Object_143CD6FE0_3;
struct Object_143CD6FE0_4;
struct Object_143CD6FE0_4
{
    char _unk0x00[0xF0];
};
struct Object_143CD6FE0_3
{
    char _unk0x00[0xF0];
};
struct Object_143CD6FE0_1
{
    char _unk0x00[0x8];
};
struct Object_143CD6FE0_2
{
    Object_143CD6FE0_1 t00;                 // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    Object_143CD6FE0_4 at50[1];             // 0x50
};
struct Object_143CD6FE0
{
    Object_143CD6FE0_1 t00;                 // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    Object_143CD6FE0_3 at50[1];             // 0x50
};

void sub_0000000143CD6DC0(void*, void*);   // 0x0000000143CD6DC0
void* sub_0000000143CD6EC0(void*, void*);   // 0x0000000143CD6EC0
void* sub_0000000143CD7190(void*, void*);   // 0x0000000143CD7190

// 0x0000000143CD6FE0
void* sub_0000000143CD6FE0(Object_143CD6FE0* pArg1, Object_143CD6FE0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    sub_0000000143CD7190(&pArg1->n28, &pArg2->n28);
    sub_0000000143CD6DC0(&pArg1->n40, &pArg2->n40);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 120; ++nLocal1)
    {
        sub_0000000143CD6EC0(&pArg1->at50[nLocal1], &pArg2->at50[nLocal1]);
    }
    return pArg1;
}
