// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143377770;
struct Object_143377770_1;
struct Object_143377770_2;
struct Object_143377770_3;
struct Object_143377770_4;
struct Object_143377770_5;
struct Object_143377770_5
{
    void* _unk0x00[3];
};
struct Object_143377770_4
{
    char _unk0x00[0x38];
};
struct Object_143377770_3
{
    void* _unk0x00[3];
};
struct Object_143377770_2
{
    char _unk0x00[0x38];
};
struct Object_143377770_1
{
    char _unk0x00[0x38];
};
struct Object_143377770
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014336AC30(void*, void*, void*);   // 0x000000014336AC30
void* sub_000000014336AD10(void*, void*);   // 0x000000014336AD10
void* sub_000000014336AD30(void*, void*, void*);   // 0x000000014336AD30
void* sub_0000000143377740(void*);   // 0x0000000143377740
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void* sub_000000014337BC20(void*, void*, void*, void*);   // 0x000000014337BC20
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_0000000143386630(void*, void*);   // 0x0000000143386630
void* sub_00000001433AF1D0(void*, void*);   // 0x00000001433AF1D0
bool sub_00000001433AF260(void*);   // 0x00000001433AF260
void* sub_00000001433B0240(void*, void*, void*);   // 0x00000001433B0240
void* sub_00000001433B0390(void*, void*);   // 0x00000001433B0390
void* sub_00000001433B0EA0(void*, void*);   // 0x00000001433B0EA0
void sub_00000001433B1590(void*);   // 0x00000001433B1590
void* sub_00000001433B24F0(void*, void*);   // 0x00000001433B24F0
void* sub_00000001433B38E0(void*);   // 0x00000001433B38E0

// 0x0000000143377770
void* sub_0000000143377770(Object_143377770* pArg1, void* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    sub_00000001433B0EA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014336AD10(&nLocal3, sub_00000001433AF1D0(pArg1, &nLocal2));
    sub_00000001433B1590(pArg1);
    Object_143377770_1 tLocal4;
    unsigned char nLocal5;
    sub_000000014337AD40(&tLocal4, *pArg3, sub_000000014337AD30(&nLocal5));
    void* pLocal6 = sub_00000001433B0390(pArg1, sub_0000000143386630(&nLocal1, sub_00000001433B38E0(&tLocal4)));
    sub_000000014337E900(&tLocal4);
    Object_143377770_2 tLocal7;
    unsigned char nLocal8;
    sub_000000014337AD40(&tLocal7, *pArg3, sub_000000014337AD30(&nLocal8));
    void** pLocal9 = (void**)sub_00000001433B0240(pArg1, pLocal6, sub_00000001433B38E0(&tLocal7));
    sub_000000014337E900(&tLocal7);
    void* pLocal10 = *pLocal9;
    if (pLocal10 && 0 != 1)
    {
        unsigned char nLocal11 = 0;
        Object_143377770_3 tLocal12;
        sub_000000014336AD30(pArg2, sub_000000014337BC20(&tLocal12, pLocal10, pLocal6, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    void* pLocal13 = sub_00000001433B24F0(&nLocal3, (void*)1);
    void* pLocal14 = sub_0000000140335550((void*)64, pLocal13);
    sub_000000014336AC30(pLocal14, pLocal10, sub_0000000143377740(pArg3));
    *pLocal9 = pLocal13;
    ++pArg1->n10;
    if (sub_00000001433AF260(pArg1))
    {
        Object_143377770_4 tLocal15;
        unsigned char nLocal16;
        sub_000000014337AD40(&tLocal15, *pArg3, sub_000000014337AD30(&nLocal16));
        pLocal6 = sub_00000001433B0390(pArg1, sub_0000000143386630(&nLocal1, sub_00000001433B38E0(&tLocal15)));
        sub_000000014337E900(&tLocal15);
    }
    unsigned char nLocal17 = 1;
    Object_143377770_5 tLocal18;
    sub_000000014336AD30(pArg2, sub_000000014337BC20(&tLocal18, pLocal13, pLocal6, &pArg1->p08[pArg1->n00]), &nLocal17);
    return pArg2;
}
