// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BFA30;
struct Object_1457BFA30_1;
struct Object_1457BFA30_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1457BFA30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001457B8790(void*, void*);   // 0x00000001457B8790
void* sub_00000001457B9290(void*, void*);   // 0x00000001457B9290
void* sub_00000001457BF550(void*, void*);   // 0x00000001457BF550
void* sub_00000001457C1030(void*, void*);   // 0x00000001457C1030

// 0x00000001457BFA30
void* sub_00000001457BFA30(void* pArg1, Object_1457BFA30* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001457B9290(&nLocal2, sub_00000001457BF550(pArg1, &nLocal1));
    Object_1457BFA30_1* pLocal3 = (Object_1457BFA30_1*)sub_00000001457C1030(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)48, pLocal3);
    sub_00000001457B8790(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_00000001457BFA30(pArg1, (Object_1457BFA30*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_00000001457BFA30(pArg1, (Object_1457BFA30*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}
