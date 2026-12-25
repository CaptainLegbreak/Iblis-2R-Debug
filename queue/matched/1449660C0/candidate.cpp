// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449660C0;
struct Object_1449660C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000144828BF0(void*, void*);   // 0x0000000144828BF0
void* sub_0000000144828D70(void*, void*);   // 0x0000000144828D70
void* sub_000000014494B5D0(void*, void*);   // 0x000000014494B5D0
void* sub_00000001449677A0(void*, void*);   // 0x00000001449677A0
void* sub_0000000144967C20(void*, void*);   // 0x0000000144967C20
void* sub_0000000144967E30(void*, void*);   // 0x0000000144967E30
void* sub_000000014496AC80(void*);   // 0x000000014496AC80
void* sub_000000014496ADF0(void*);   // 0x000000014496ADF0
void* sub_000000014496AF20(void*);   // 0x000000014496AF20
void* sub_000000014496AFD0(void*);   // 0x000000014496AFD0
void* sub_000000014496B020(void*);   // 0x000000014496B020
void* sub_000000014496B050(void*);   // 0x000000014496B050
void* sub_000000014496B070(void*);   // 0x000000014496B070
void* sub_000000014496B2A0(void*);   // 0x000000014496B2A0
void sub_000000014496CB10(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014496CB10

// 0x00000001449660C0
void sub_00000001449660C0(Object_1449660C0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144828BF0(sub_000000014496B070(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000144967E30(sub_000000014496B050(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000144967E30(sub_000000014496B020(&pArg1->n08), pArg3);
    void* pLocal4 = sub_0000000144967C20(sub_000000014496AFD0(&pArg1->n08), pArg3);
    void* pLocal5 = sub_000000014494B5D0(sub_000000014496AF20(&pArg1->n08), pArg3);
    void* pLocal6 = sub_0000000144828D70(sub_000000014496ADF0(&pArg1->n08), pArg3);
    void* pLocal7 = sub_000000014494B5D0(sub_000000014496AC80(&pArg1->n08), pArg3);
    void* pLocal8 = sub_00000001449677A0(sub_000000014496B2A0(&pArg1->n08), pArg3);
    void* pLocal9 = pArg1->p00;
    sub_000000014496CB10(pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
