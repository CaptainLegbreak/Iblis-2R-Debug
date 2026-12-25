// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FF670;
struct Object_1408FF670_1;
struct Object_1408FF670_2;
struct Object_1408FF670_2
{
    void* _unk0x00[3];
};
struct Object_1408FF670_1
{
    void* _unk0x00[3];
};
struct Object_1408FF670
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001408F7F80(void*, void*);   // 0x00000001408F7F80
void* sub_00000001408F8D70(void*, void*);   // 0x00000001408F8D70
void* sub_00000001408FBDF0(void*);   // 0x00000001408FBDF0
void* sub_00000001408FD060(void*, void*);   // 0x00000001408FD060
void* sub_00000001408FD300(void*, void*, void*);   // 0x00000001408FD300
void* sub_00000001408FD480(void*, void*);   // 0x00000001408FD480
void* sub_00000001408FD780(void*, void*);   // 0x00000001408FD780
void sub_00000001408FD840(void*);   // 0x00000001408FD840
void* sub_00000001408FDB60(void*, void*);   // 0x00000001408FDB60
void* sub_00000001408FF1F0(void*, void*, void*);   // 0x00000001408FF1F0
void* sub_00000001408FF260(void*, void*, void*);   // 0x00000001408FF260
void* sub_00000001408FF360(void*, void*, void*, void*);   // 0x00000001408FF360
bool sub_00000001408FF4B0(void*);   // 0x00000001408FF4B0

// 0x00000001408FF670
void* sub_00000001408FF670(Object_1408FF670* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001408FD780(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001408F7F80(&nLocal3, sub_00000001408F8D70(pArg1, &nLocal2));
    void* pLocal4 = sub_00000001408FD060(&nLocal1, sub_00000001408FBDF0(pArg3));
    sub_00000001408FD840(pArg1);
    void* pLocal5 = sub_00000001408FD480(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_00000001408FD300(pArg1, pLocal5, sub_00000001408FBDF0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1408FF670_1 tLocal9;
        sub_00000001408FF260(pArg2, sub_00000001408FF360(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_00000001408FDB60(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)104, pLocal10);
    sub_00000001408FF1F0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_00000001408FF4B0(pArg1))
        pLocal5 = sub_00000001408FD480(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1408FF670_2 tLocal13;
    sub_00000001408FF260(pArg2, sub_00000001408FF360(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
