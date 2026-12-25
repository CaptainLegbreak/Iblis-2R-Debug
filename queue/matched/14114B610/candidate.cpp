// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114B610;
struct Object_14114B610_1;
struct Object_14114B610_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    float f0C;                              // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14114B610
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

void* sub_00000001406E8600();   // 0x00000001406E8600
void sub_000000014147EA60(void*, void*, unsigned char, unsigned char, float, int);   // 0x000000014147EA60

// 0x000000014114B610
void sub_000000014114B610(void* pArg1, void* pArg2, Object_14114B610_1* pArg3)
{
    if (((Object_14114B610*)sub_00000001406E8600())->n0C)
    {
        int nLocal1 = pArg3->n14;
        sub_000000014147EA60(pArg2, pArg3->p00, pArg3->n08, pArg3->n09, pArg3->f0C, pArg3->n10);
    }
}
