// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143458AE0;
struct Object_143458AE0_1;
struct Object_143458AE0_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_143458AE0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

int sub_0000000145345F10(void*, void*);   // 0x0000000145345F10

// 0x0000000143458AE0
int sub_0000000143458AE0(void* pArg1, Object_143458AE0* pArg2, Object_143458AE0_1* pArg3)
{
    Object_143458AE0* pLocal1 = pArg2;
    Object_143458AE0_1* pLocal2 = pArg3;
    int nLocal3 = 0;
    if (pLocal1->f00 > pLocal2->f00)
        nLocal3 = -1;
    else if (pLocal2->f00 > pLocal1->f00)
        nLocal3 = 1;
    else
        nLocal3 = 0;
    if (nLocal3 == 0)
        nLocal3 = sub_0000000145345F10(&pLocal1->n08, &pLocal2->n08);
    return nLocal3;
}
