// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143711D40;
struct Object_143711D40_1;
struct Object_143711D40_2;
struct Object_143711D40_3;
struct Object_143711D40_3
{
    void* _unk0x00[2];
};
struct Object_143711D40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_143711D40_1
{
    char _unk0x00[0x8];
};
struct Object_143711D40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_143711D40_1 t10;                 // 0x10
    int n18;                                // 0x18
};

int sub_0000000140352C00(void*, void*);   // 0x0000000140352C00
void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0
void sub_0000000143711EF0(void*);   // 0x0000000143711EF0
void* sub_0000000143712010(void*, void*);   // 0x0000000143712010
void* sub_0000000143712060(void*, void*, void*);   // 0x0000000143712060
void* sub_00000001437120D0(void*, void*);   // 0x00000001437120D0

// 0x0000000143711D40
void* sub_0000000143711D40(Object_143711D40* pArg1, Object_143711D40_2* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    void* pLocal1 = &pArg1->t10;
    sub_0000000140442DE0(pLocal1, 0, 0);
    pArg1->n18 = 0;
    sub_0000000143711EF0(pArg1);
    void* pLocal2 = nullptr;
    pArg1->p00 = sub_0000000143712010(&pArg2->n00, &pLocal2);
    int nLocal3 = 0;
    pArg1->p08 = sub_00000001437120D0(&pArg2->n08, &nLocal3);
    void* pLocal4;
    sub_0000000140442DE0(&pLocal4, 0, 0);
    Object_143711D40_3 tLocal5;
    pArg1->t10 = *(Object_143711D40_1*)sub_0000000143712060(&tLocal5, &pArg2->n10, &pLocal4);
    int nLocal6 = 0;
    pArg1->n18 = sub_0000000140352C00(&pArg2->n18, &nLocal6);
    return pArg1;
}
