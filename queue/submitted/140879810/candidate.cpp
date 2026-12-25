// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140879810;
struct Object_140879810_1;
struct Object_140879810_2;
struct Object_140879810_2
{
    void* _unk0x00[3];
};
struct Object_140879810_1
{
    void* _unk0x00[3];
};
struct Object_140879810
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001408767D0(void*, void*, void*);   // 0x00000001408767D0
void* sub_00000001408768F0(void*, void*);   // 0x00000001408768F0
void* sub_0000000140876A20(void*, void*, void*);   // 0x0000000140876A20
void* sub_00000001408771A0(void*);   // 0x00000001408771A0
void* sub_0000000140877810(void*, void*, void*, void*);   // 0x0000000140877810
void* sub_0000000140878ED0(void*, void*);   // 0x0000000140878ED0
bool sub_0000000140878F00(void*);   // 0x0000000140878F00
void* sub_0000000140879090(void*, void*, void*);   // 0x0000000140879090
void* sub_0000000140879150(void*, void*);   // 0x0000000140879150
void sub_00000001408792B0(void*);   // 0x00000001408792B0
void* sub_0000000140879350(void*, void*);   // 0x0000000140879350

// 0x0000000140879810
void* sub_0000000140879810(Object_140879810* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001408768F0(&nLocal3, sub_0000000140878ED0(pArg1, &nLocal2));
    void* pLocal4 = sub_000000014035A7E0(&nLocal1, sub_00000001408771A0(pArg3));
    sub_00000001408792B0(pArg1);
    void* pLocal5 = sub_0000000140879150(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140879090(pArg1, pLocal5, sub_00000001408771A0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_140879810_1 tLocal9;
        sub_0000000140876A20(pArg2, sub_0000000140877810(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140879350(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)80, pLocal10);
    sub_00000001408767D0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140878F00(pArg1))
        pLocal5 = sub_0000000140879150(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_140879810_2 tLocal13;
    sub_0000000140876A20(pArg2, sub_0000000140877810(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
