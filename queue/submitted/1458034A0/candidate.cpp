// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458034A0;
struct Object_1458034A0_1;
struct Object_1458034A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1458034A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145800A60(void*, void*);   // 0x0000000145800A60
void* sub_0000000145800DD0(void*, void*);   // 0x0000000145800DD0
void* sub_0000000145803470(void*, void*);   // 0x0000000145803470
void* sub_0000000145803750(void*, void*);   // 0x0000000145803750

// 0x00000001458034A0
void* sub_00000001458034A0(void* pArg1, Object_1458034A0* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145800DD0(&nLocal2, sub_0000000145803470(pArg1, &nLocal1));
    Object_1458034A0_1* pLocal3 = (Object_1458034A0_1*)sub_0000000145803750(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)128, pLocal3);
    sub_0000000145800A60(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_00000001458034A0(pArg1, (Object_1458034A0*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_00000001458034A0(pArg1, (Object_1458034A0*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}
