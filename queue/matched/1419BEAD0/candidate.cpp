// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BEAD0;
struct Object_1419BEAD0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_0000000140884230(void*);   // 0x0000000140884230
void sub_00000001439F46D0();   // 0x00000001439F46D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470

// 0x00000001419BEAD0
void sub_00000001419BEAD0(Object_1419BEAD0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = sub_0000000140884230((void*)(unsigned long long)nArg2);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = sub_0000000143AB1470(pLocal2, (unsigned long long)pLocal1);
    if (!pLocal3)
        sub_00000001439F46D0();
    pArg1->p08 = pLocal3;
    pArg1->n00 = nArg2;
}
