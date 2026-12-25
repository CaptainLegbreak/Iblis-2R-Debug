// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BABE0;
struct Object_1419BABE0_1;
struct Object_1419BABE0_1
{
    char _unk0x00[0x10];
};
struct Object_1419BABE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_00000001419BEDF0(void*);   // 0x00000001419BEDF0
void* sub_00000001419C3770(void*, void*);   // 0x00000001419C3770

// 0x00000001419BABE0
void sub_00000001419BABE0(Object_1419BABE0* pArg1, void* pArg2)
{
    Object_1419BABE0* pLocal1 = pArg1;
    Object_1419BABE0_1** pLocal2 = (Object_1419BABE0_1**)(&pLocal1->n08);
    Object_1419BABE0_1** pLocal3 = (Object_1419BABE0_1**)(&pLocal1->n10);
    Object_1419BABE0_1** pLocal4 = (Object_1419BABE0_1**)(&pLocal1->n18);
    void* pLocal5 = sub_00000001419BEDF0(pArg1);
    Object_1419BABE0_1* pLocal6 = (Object_1419BABE0_1*)sub_00000001419C3770(pLocal5, pArg2);
    *pLocal2 = pLocal6;
    *pLocal3 = pLocal6;
    *pLocal4 = &pLocal6[(long long)pArg2];
}
