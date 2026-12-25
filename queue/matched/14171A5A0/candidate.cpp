// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14171A5A0;
struct Object_14171A5A0_1;
struct Object_14171A5A0_2;
struct Object_14171A5A0_2
{
    int n00;                                // 0x00
};
struct Object_14171A5A0_1
{
    void* _unk0x00[4];
};
struct Object_14171A5A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001405618A0(void*, void*, void*);   // 0x00000001405618A0
void sub_0000000141701770(void*, int, int);   // 0x0000000141701770

// 0x000000014171A5A0
void sub_000000014171A5A0(Object_14171A5A0* pArg1, int nArg2, Object_14171A5A0_2* pArg3)
{
    void* pLocal1 = pArg1->p08;
    Object_14171A5A0_1 tLocal2;
    sub_00000001405618A0(pLocal1, &tLocal2, &pArg3->n00);
    void* pLocal3 = pArg1->p00;
    sub_0000000141701770(pLocal3, nArg2, pArg3->n00);
}
