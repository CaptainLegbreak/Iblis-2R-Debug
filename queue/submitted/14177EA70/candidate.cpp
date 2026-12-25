// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14177EA70;
struct Object_14177EA70_1;
struct Object_14177EA70_2;
struct Object_14177EA70_2
{
    char _unk0x00[0x9D0];
};
struct Object_14177EA70_1
{
    char _unk0x00[0x9C4];
};
struct Object_14177EA70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    Object_14177EA70_1 t40;                 // 0x40
    int nA04;                               // 0xA04
    unsigned char nA08;                     // 0xA08
};

void* sub_0000000149D3DCB0_Static(void*, int);   // 0x00000001404268D0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000141064A50(void*);   // 0x0000000141064A50
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_000000014177C9D0(void*);   // 0x000000014177C9D0
void* sub_000000014177E050(void*);   // 0x000000014177E050
void* sub_0000000141780B30(void*, void*);   // 0x0000000141780B30
void sub_0000000141799920(void*, void*);   // 0x0000000141799920
void sub_0000000141799CE0(void*, void*);   // 0x0000000141799CE0
void* sub_000000014179C940(void*);   // 0x000000014179C940

// 0x000000014177EA70
void* sub_000000014177EA70(Object_14177EA70* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    sub_000000014177E050(&pArg1->n10);
    sub_0000000141064A50(&pArg1->n28);
    void* pLocal1 = &pArg1->t40;
    sub_0000000149D3DCB0_Static(pLocal1, 0x1571);
    sub_000000014177C9D0(&pArg1->nA08);
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    void* pLocal2 = &pArg1->n10;
    sub_0000000141799920(pLocal2, sub_000000014179C940(pArg1->p00));
    void* pLocal3 = &pArg1->n28;
    sub_0000000141799CE0(pLocal3, sub_000000014179C940(pArg1->p00));
    Object_14177EA70_2 tLocal4;
    pArg1->t40 = *(Object_14177EA70_1*)sub_0000000149D3DCB0_Static(&tLocal4, nArg5);
    sub_0000000141780B30(&pArg1->nA08, pArg4);
    pArg1->nA04 = nArg5;
    sub_00000001412C7B50(pArg4);
    return pArg1;
}
