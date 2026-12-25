// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406B5FD0;
struct Object_1406B5FD0_1;
struct Object_1406B5FD0_2;
struct Object_1406B5FD0_3;
struct Object_1406B5FD0_4;
struct Object_1406B5FD0_4
{
    void* _unk0x00[3];
};
struct Object_1406B5FD0_3
{
    void* _unk0x00[3];
};
struct Object_1406B5FD0_2
{
    Object_1406B5FD0_1* p00;                // 0x00
};
struct Object_1406B5FD0_1
{
    Object_1406B5FD0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1406B5FD0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void* sub_00000001406B5800(void*, void*, void*, void*);   // 0x00000001406B5800
void* sub_00000001406B5A70(void*, void*);   // 0x00000001406B5A70
void* sub_00000001406B5B40(void*, void*, void*);   // 0x00000001406B5B40
void* sub_00000001406B6630(void*);   // 0x00000001406B6630
void* sub_00000001406B6680(void*);   // 0x00000001406B6680
void* sub_00000001406B6F10(void*, void*, void*, void*);   // 0x00000001406B6F10
void* sub_00000001406B7CF0(void*, void*);   // 0x00000001406B7CF0
bool sub_00000001406B7D80(void*);   // 0x00000001406B7D80
void* sub_00000001406B8250(void*, void*, void*);   // 0x00000001406B8250
void* sub_00000001406B8490(void*, void*);   // 0x00000001406B8490
void sub_00000001406B8660(void*);   // 0x00000001406B8660
void* sub_00000001406B8840(void*, void*);   // 0x00000001406B8840
void sub_00000001406B8D70(void*, void*);   // 0x00000001406B8D70

// 0x00000001406B5FD0
void* sub_00000001406B5FD0(Object_1406B5FD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001406B5A70(&nLocal3, sub_00000001406B7CF0(pArg1, &nLocal2));
    sub_00000001406B8660(pArg1);
    Object_1406B5FD0_1* pLocal4 = (Object_1406B5FD0_1*)sub_00000001406B8840(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)16, pLocal4);
    void* pLocal6 = sub_00000001406B6630(pArg4);
    void* pLocal7 = sub_00000001405038E0(pArg3);
    sub_00000001406B5800(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001406B8490(pArg1, sub_0000000140564F50(&nLocal1, sub_00000001406B6680(&pLocal4->n08)));
    Object_1406B5FD0_2* pLocal9 = (Object_1406B5FD0_2*)sub_00000001406B8250(pArg1, pLocal8, sub_00000001406B6680(&pLocal4->n08));
    Object_1406B5FD0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001406B8D70(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1406B5FD0_3 tLocal12;
        sub_00000001406B5B40(pArg2, sub_00000001406B6F10(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001406B7D80(pArg1))
        pLocal8 = sub_00000001406B8490(pArg1, sub_0000000140564F50(&nLocal1, sub_00000001406B6680(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1406B5FD0_4 tLocal14;
    sub_00000001406B5B40(pArg2, sub_00000001406B6F10(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
