// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140683A70;
struct Object_140683A70_1;
struct Object_140683A70_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_140683A70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140667990(void*, void*);   // 0x0000000140667990
void* sub_0000000140668F00(void*, void*);   // 0x0000000140668F00
void* sub_0000000140682750(void*, void*);   // 0x0000000140682750
void* sub_00000001406891D0(void*, void*);   // 0x00000001406891D0

// 0x0000000140683A70
void* sub_0000000140683A70(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F00(&nLocal2, sub_0000000140682750(pArg1, &nLocal1));
    Object_140683A70* pLocal3 = (Object_140683A70*)sub_00000001406891D0(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)80, pLocal3);
    sub_0000000140667990(pLocal4, &((Object_140683A70_1*)pArg2)->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_0000000140683A70(pArg1, ((Object_140683A70_1*)pArg2)->p08, pLocal3);
    pLocal3->p10 = sub_0000000140683A70(pArg1, ((Object_140683A70_1*)pArg2)->p10, pLocal3);
    pLocal3->n18 = ((Object_140683A70_1*)pArg2)->n18;
    return pLocal3;
}
