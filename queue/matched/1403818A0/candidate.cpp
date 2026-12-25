// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403818A0;
struct Object_1403818A0_1;
struct Object_1403818A0_2;
struct Object_1403818A0_2
{
    void* _unk0x00[4];
};
struct Object_1403818A0_1
{
    void* _unk0x00[3];
};
struct Object_1403818A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140378900(void*, void*);   // 0x0000000140378900
void* sub_0000000140378920(void*, void*, void*);   // 0x0000000140378920
void* sub_0000000140379BA0(void*, void*, void*);   // 0x0000000140379BA0
void* sub_00000001403817B0(void*);   // 0x00000001403817B0
void* sub_0000000140381890(void*);   // 0x0000000140381890
void* sub_0000000140384D80(void*, void*, void*, void*);   // 0x0000000140384D80
void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_0000000140391FA0(void*, void*);   // 0x0000000140391FA0
bool sub_0000000140392510(void*);   // 0x0000000140392510
void* sub_0000000140393EE0(void*, void*, void*);   // 0x0000000140393EE0
void* sub_0000000140393FA0(void*, void*);   // 0x0000000140393FA0
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0
void sub_0000000140395220(void*);   // 0x0000000140395220
void* sub_0000000140395ED0(void*, void*);   // 0x0000000140395ED0

// 0x00000001403818A0
void* sub_00000001403818A0(Object_1403818A0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140378900(&nLocal3, sub_0000000140391FA0(pArg1, &nLocal2));
    sub_0000000140395220(pArg1);
    void* pLocal4 = sub_0000000140393FA0(pArg1, sub_000000014038C140(&nLocal1, sub_0000000140381890(pArg3)));
    void** pLocal5 = (void**)sub_0000000140393EE0(pArg1, pLocal4, sub_0000000140381890(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_1403818A0_1 tLocal8;
        sub_0000000140379BA0(pArg2, sub_0000000140384D80(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000140395ED0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)40, pLocal9);
    void* pLocal11 = sub_00000001403817B0(pArg3);
    sub_0000000140378920(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000140392510(pArg1))
        pLocal4 = sub_0000000140393FA0(pArg1, sub_000000014038C140(&nLocal1, sub_0000000140381890(pArg3)));
    unsigned char nLocal12 = 1;
    Object_1403818A0_2 tLocal13;
    sub_0000000140379BA0(pArg2, sub_0000000140384D80(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
