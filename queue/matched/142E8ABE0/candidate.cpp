// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8ABE0;
struct Object_142E8ABE0_1;
struct Object_142E8ABE0_2;
struct Object_142E8ABE0_2
{
    char _unk0x00[0xC];
};
struct Object_142E8ABE0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    Object_142E8ABE0_2 t0C;                 // 0x0C
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct Object_142E8ABE0
{
    int n00;                                // 0x00
    Object_142E8ABE0_2 t04;                 // 0x04
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void sub_0000000142DD1400(void*, int);   // 0x0000000142DD1400
void* sub_0000000142E9D870(void*, int);   // 0x0000000142E9D870
void* sub_0000000142EA36E0(void*, void*);   // 0x0000000142EA36E0

// 0x0000000142E8ABE0
void sub_0000000142E8ABE0(void* pArg1, int* pArg2, Object_142E8ABE0_1* pArg3)
{
    Object_142E8ABE0* pLocal1 = (Object_142E8ABE0*)sub_0000000142E9D870(pArg1, *pArg2);
    sub_0000000142EA36E0(&pLocal1->n18, sub_00000001413AE220(pArg3->p00));
    pLocal1->t04 = pArg3->t0C;
    pLocal1->n00 = pArg3->n08;
    pLocal1->n10 = pArg3->n20;
    pArg3->n20 = 0;
    sub_0000000142DD1400(pArg1, *pArg2);
}
