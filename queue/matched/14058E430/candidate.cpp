// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14058E430;
struct Object_14058E430_1;
struct Object_14058E430_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};
struct Object_14058E430
{
    void* p00;                              // 0x00
    Object_14058E430_1* p08;                // 0x08
};

void sub_000000014058EA00(void*, void*);   // 0x000000014058EA00
void* sub_00000001405900F0(void*);   // 0x00000001405900F0
void sub_0000000140590180(void*, void*, void*);   // 0x0000000140590180
void* sub_00000001405903B0(void*);   // 0x00000001405903B0
void* sub_0000000140590860(void*, void*);   // 0x0000000140590860

// 0x000000014058E430
void* sub_000000014058E430(Object_14058E430* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140590860(pArg1, pArg2);
    void* pLocal1 = sub_00000001405903B0(pArg4);
    void* pLocal2 = sub_00000001405900F0(&pArg1->p08->n1C);
    void* pLocal3 = pArg1->p00;
    sub_0000000140590180(pLocal3, pLocal2, pLocal1);
    sub_000000014058EA00(&pArg1->p08->n00, &pArg3);
    sub_000000014058EA00(&pArg1->p08->n08, &pArg3);
    sub_000000014058EA00(&pArg1->p08->n10, &pArg3);
    pArg1->p08->n18 = 0;
    pArg1->p08->n19 = 0;
    return pArg1;
}
