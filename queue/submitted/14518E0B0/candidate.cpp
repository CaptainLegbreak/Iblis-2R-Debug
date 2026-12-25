// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518E0B0;
struct Object_14518E0B0_1;
struct Object_14518E0B0_2;
struct Object_14518E0B0_2
{
    void* _unk0x00[3];
};
struct Object_14518E0B0_1
{
    void* _unk0x00[3];
};
struct Object_14518E0B0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_000000014518B2F0(void*, void*);   // 0x000000014518B2F0
void* sub_000000014518B310(void*, void*, void*);   // 0x000000014518B310
void* sub_000000014518B600(void*, void*, void*);   // 0x000000014518B600
void* sub_000000014518DF90(void*);   // 0x000000014518DF90
void* sub_000000014518E010(void*);   // 0x000000014518E010
void* sub_0000000145190B40(void*, void*, void*, void*);   // 0x0000000145190B40
void* sub_000000014519AD40(void*, void*);   // 0x000000014519AD40
bool sub_000000014519B1C0(void*);   // 0x000000014519B1C0
void* sub_000000014519BCA0(void*, void*, void*);   // 0x000000014519BCA0
void* sub_000000014519C0C0(void*, void*);   // 0x000000014519C0C0
void sub_000000014519C3F0(void*);   // 0x000000014519C3F0
void* sub_000000014519C7F0(void*, void*);   // 0x000000014519C7F0

// 0x000000014518E0B0
void* sub_000000014518E0B0(Object_14518E0B0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014518B2F0(&nLocal3, sub_000000014519AD40(pArg1, &nLocal2));
    sub_000000014519C3F0(pArg1);
    void* pLocal4 = sub_000000014519C0C0(pArg1, sub_000000014035A7E0(&nLocal1, sub_000000014518E010(pArg3)));
    void** pLocal5 = (void**)sub_000000014519BCA0(pArg1, pLocal4, sub_000000014518E010(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_14518E0B0_1 tLocal8;
        sub_000000014518B600(pArg2, sub_0000000145190B40(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_000000014519C7F0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)136, pLocal9);
    void* pLocal11 = sub_000000014518DF90(pArg3);
    sub_000000014518B310(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_000000014519B1C0(pArg1))
        pLocal4 = sub_000000014519C0C0(pArg1, sub_000000014035A7E0(&nLocal1, sub_000000014518E010(pArg3)));
    unsigned char nLocal12 = 1;
    Object_14518E0B0_2 tLocal13;
    sub_000000014518B600(pArg2, sub_0000000145190B40(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
