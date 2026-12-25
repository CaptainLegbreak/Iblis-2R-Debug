// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CA920;
struct Object_1415CA920_1;
struct Object_1415CA920_2;
struct Object_1415CA920_2
{
    void* _unk0x00[3];
};
struct Object_1415CA920_1
{
    void* _unk0x00[3];
};
struct Object_1415CA920
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415BF670(void*, void*, void*);   // 0x00000001415BF670
void* sub_00000001415BF780(void*, void*);   // 0x00000001415BF780
void* sub_00000001415BF7A0(void*, void*, void*);   // 0x00000001415BF7A0
void* sub_00000001415C05C0(void*);   // 0x00000001415C05C0
void* sub_00000001415C15A0(void*, void*, void*, void*);   // 0x00000001415C15A0
void* sub_00000001415C48B0(void*, void*);   // 0x00000001415C48B0
void* sub_00000001415C49D0(void*, void*);   // 0x00000001415C49D0
bool sub_00000001415C4A40(void*);   // 0x00000001415C4A40
void* sub_00000001415C4CF0(void*, void*, void*);   // 0x00000001415C4CF0
void* sub_00000001415C4DB0(void*, void*);   // 0x00000001415C4DB0
void* sub_00000001415C4E40(void*, void*);   // 0x00000001415C4E40
void sub_00000001415C4F10(void*);   // 0x00000001415C4F10
void* sub_00000001415C5030(void*, void*);   // 0x00000001415C5030

// 0x00000001415CA920
void* sub_00000001415CA920(Object_1415CA920* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001415C4E40(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001415BF780(&nLocal3, sub_00000001415C49D0(pArg1, &nLocal2));
    void* pLocal4 = sub_00000001415C48B0(&nLocal1, sub_00000001415C05C0(pArg3));
    sub_00000001415C4F10(pArg1);
    void* pLocal5 = sub_00000001415C4DB0(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_00000001415C4CF0(pArg1, pLocal5, sub_00000001415C05C0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1415CA920_1 tLocal9;
        sub_00000001415BF7A0(pArg2, sub_00000001415C15A0(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_00000001415C5030(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)32, pLocal10);
    sub_00000001415BF670(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_00000001415C4A40(pArg1))
        pLocal5 = sub_00000001415C4DB0(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1415CA920_2 tLocal13;
    sub_00000001415BF7A0(pArg2, sub_00000001415C15A0(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
