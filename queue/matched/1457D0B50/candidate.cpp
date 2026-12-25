// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D0B50;
struct Object_1457D0B50_1;
struct Object_1457D0B50_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1457D0B50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145781290(void*, void*);   // 0x0000000145781290
void* sub_00000001457888D0(void*, void*);   // 0x00000001457888D0
void* sub_00000001457CDB40(void*, void*);   // 0x00000001457CDB40
void* sub_00000001457D0FD0(void*, void*);   // 0x00000001457D0FD0

// 0x00000001457D0B50
void* sub_00000001457D0B50(void* pArg1, Object_1457D0B50* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000145781290(&nLocal2, sub_00000001457888D0(pArg1, &nLocal1));
    Object_1457D0B50_1* pLocal3 = (Object_1457D0B50_1*)sub_00000001457D0FD0(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)208, pLocal3);
    sub_00000001457CDB40(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_00000001457D0B50(pArg1, (Object_1457D0B50*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_00000001457D0B50(pArg1, (Object_1457D0B50*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}
