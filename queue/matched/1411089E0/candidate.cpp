// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411089E0;
struct Object_1411089E0_1;
struct Object_1411089E0_2;
struct Object_1411089E0_3;
struct Object_1411089E0_4;
struct Object_1411089E0_5;
struct Object_1411089E0_6;
struct Object_1411089E0_5
{
    char _unk0x00[0x10];
};
struct Object_1411089E0_6
{
    Object_1411089E0_5 t00;                 // 0x00
};
struct Object_1411089E0_3
{
    char _unk0x00[0x10];
};
struct Object_1411089E0_4
{
    Object_1411089E0_3 t00;                 // 0x00
};
struct Object_1411089E0_1
{
    char _unk0x00[0x10];
};
struct Object_1411089E0_2
{
    Object_1411089E0_1 t00;                 // 0x00
};
struct Object_1411089E0
{
    Object_1411089E0_1 t00;                 // 0x00
    Object_1411089E0_3 t10;                 // 0x10
    Object_1411089E0_5 t20;                 // 0x20
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_0000000141110B40(void*);   // 0x0000000141110B40
bool sub_0000000141133600(void*);   // 0x0000000141133600

// 0x00000001411089E0
void* sub_00000001411089E0(Object_1411089E0* pArg1, Object_1411089E0_2* pArg2, Object_1411089E0_4* pArg3, Object_1411089E0_6* pArg4, void* pArg5, void* pArg6)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t10 = pArg3->t00;
    pArg1->t20 = pArg4->t00;
    pArg1->p30 = pArg5;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140675ED0(pLocal1, pArg6);
    void* pLocal2 = &pArg1->t20;
    if (sub_00000001406E5890(pLocal2, &pArg1->t10) && !sub_0000000141133600(pArg1))
        sub_0000000141110B40(pArg1);
    return pArg1;
}
