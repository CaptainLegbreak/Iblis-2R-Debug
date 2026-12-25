// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403893F0;
struct sub_0000000140385C90;
struct Object_1403893F0
{
    unsigned char n00;                      // 0x00
};
struct sub_0000000140385C90
{
    sub_0000000140385C90();   // 0x0000000140385C90
};

void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_000000014037EE90(void*, void*);   // 0x000000014037EE90
void* sub_0000000140382AE0(void*, void*);   // 0x0000000140382AE0
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0

// 0x00000001403893F0
void* sub_00000001403893F0(Object_1403893F0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    ((sub_0000000140385C90*)(&nLocal1))->sub_0000000140385C90::sub_0000000140385C90();
    int nLocal2;
    void* pLocal3 = sub_000000014037EE90(&nLocal1, sub_0000000140382AE0(&nLocal2, &pArg1->n00));
    int nLocal4;
    void* pLocal5 = &nLocal4;
    void* pLocal6 = sub_00000001403E76A0(pArg3, pLocal5);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal3, pLocal6));
    sub_0000000140356B70(&nLocal1);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
