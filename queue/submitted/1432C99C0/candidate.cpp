// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C99C0;
struct Object_1432C99C0_1;
struct Object_1432C99C0_2;
struct Object_1432C99C0_2
{
    void* _unk0x00[3];
};
struct Object_1432C99C0_1
{
    void* _unk0x00[3];
};
struct Object_1432C99C0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432C92E0(void*, void*, void*);   // 0x00000001432C92E0
void* sub_00000001432C9500(void*, void*);   // 0x00000001432C9500
void* sub_00000001432C95B0(void*, void*, void*);   // 0x00000001432C95B0
void* sub_00000001432C9920(void*);   // 0x00000001432C9920
void* sub_00000001432CA7A0(void*, void*, void*, void*);   // 0x00000001432CA7A0
void* sub_00000001432CB6F0(void*, void*);   // 0x00000001432CB6F0
void* sub_00000001432CB990(void*, void*);   // 0x00000001432CB990
bool sub_00000001432CBD30(void*);   // 0x00000001432CBD30
void* sub_00000001432CC180(void*, void*, void*);   // 0x00000001432CC180
void* sub_00000001432CC2D0(void*, void*);   // 0x00000001432CC2D0
void* sub_00000001432CC360(void*, void*);   // 0x00000001432CC360
void sub_00000001432CC480(void*);   // 0x00000001432CC480
void* sub_00000001432CC5B0(void*, void*);   // 0x00000001432CC5B0
void* sub_00000001432CD670(void*);   // 0x00000001432CD670

// 0x00000001432C99C0
void* sub_00000001432C99C0(Object_1432C99C0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001432CC360(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432C9500(&nLocal3, sub_00000001432CB990(pArg1, &nLocal2));
    sub_00000001432CC480(pArg1);
    void* pLocal4 = sub_00000001432CC2D0(pArg1, sub_00000001432CB6F0(&nLocal1, *(void**)sub_00000001432CD670(pArg3)));
    void** pLocal5 = (void**)sub_00000001432CC180(pArg1, pLocal4, sub_00000001432CD670(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_1432C99C0_1 tLocal8;
        sub_00000001432C95B0(pArg2, sub_00000001432CA7A0(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_00000001432CC5B0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)16, pLocal9);
    sub_00000001432C92E0(pLocal10, pLocal6, sub_00000001432C9920(pArg3));
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_00000001432CBD30(pArg1))
        pLocal4 = sub_00000001432CC2D0(pArg1, sub_00000001432CB6F0(&nLocal1, *(void**)sub_00000001432CD670(pArg3)));
    unsigned char nLocal11 = 1;
    Object_1432C99C0_2 tLocal12;
    sub_00000001432C95B0(pArg2, sub_00000001432CA7A0(&tLocal12, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal11);
    return pArg2;
}
