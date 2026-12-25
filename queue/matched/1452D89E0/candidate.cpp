// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D89E0;
struct Object_1452D89E0_1;
struct Object_1452D89E0_2;
struct Object_1452D89E0_2
{
    void* _unk0x00[3];
};
struct Object_1452D89E0_1
{
    void* _unk0x00[3];
};
struct Object_1452D89E0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001452D5890(void*, void*);   // 0x00000001452D5890
void* sub_00000001452D5970(void*, void*, void*);   // 0x00000001452D5970
void* sub_00000001452D6270(void*, void*, void*);   // 0x00000001452D6270
void* sub_00000001452D8640(void*);   // 0x00000001452D8640
void* sub_00000001452D86E0(void*);   // 0x00000001452D86E0
void* sub_00000001452DA230(void*, void*, void*, void*);   // 0x00000001452DA230
void* sub_00000001452DFCE0(void*, void*);   // 0x00000001452DFCE0
bool sub_00000001452DFDA0(void*);   // 0x00000001452DFDA0
void* sub_00000001452E0660(void*, void*, void*);   // 0x00000001452E0660
void* sub_00000001452E0A20(void*, void*);   // 0x00000001452E0A20
void sub_00000001452E0E80(void*);   // 0x00000001452E0E80
void* sub_00000001452E1390(void*, void*);   // 0x00000001452E1390

// 0x00000001452D89E0
void* sub_00000001452D89E0(Object_1452D89E0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001452D5890(&nLocal3, sub_00000001452DFCE0(pArg1, &nLocal2));
    sub_00000001452E0E80(pArg1);
    void* pLocal4 = sub_00000001452E0A20(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001452D86E0(pArg3)));
    void** pLocal5 = (void**)sub_00000001452E0660(pArg1, pLocal4, sub_00000001452D86E0(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_1452D89E0_1 tLocal8;
        sub_00000001452D6270(pArg2, sub_00000001452DA230(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_00000001452E1390(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)184, pLocal9);
    void* pLocal11 = sub_00000001452D8640(pArg3);
    sub_00000001452D5970(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_00000001452DFDA0(pArg1))
        pLocal4 = sub_00000001452E0A20(pArg1, sub_000000014035A7E0(&nLocal1, sub_00000001452D86E0(pArg3)));
    unsigned char nLocal12 = 1;
    Object_1452D89E0_2 tLocal13;
    sub_00000001452D6270(pArg2, sub_00000001452DA230(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
