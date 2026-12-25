// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AB1A0;
struct Object_1412AB1A0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};

void* sub_00000001411832A0(void*, void*);   // 0x00000001411832A0
void* sub_0000000141183560(void*, void*, void*, void*);   // 0x0000000141183560
void* sub_00000001413DA240(void*);   // 0x00000001413DA240

// 0x00000001412AB1A0
void* sub_00000001412AB1A0(Object_1412AB1A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1412AB1A0* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg3;
    void* pLocal4 = pArg4;
    sub_0000000141183560(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    void* pLocal5 = &pArg1->n18;
    void* pLocal6 = pArg5;
    sub_00000001411832A0(pLocal5, &pLocal6);
    pArg1->p20 = sub_00000001413DA240(pArg1);
    return pArg1;
}
