// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144473DE0;
struct Object_144473DE0_1;
struct Object_144473DE0_2;
struct Object_144473DE0
{
    int n00;                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_144473DE0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    double f18;                         // 0x18
    double f20;                         // 0x20
    double f28;                         // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned int n34;                   // 0x34
    unsigned char n38;                  // 0x38
};
struct Object_144473DE0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    double f18;                         // 0x18
    double f20;                         // 0x20
    double f28;                         // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned int n34;                   // 0x34
    unsigned char n38;                  // 0x38
};

void vpx_reset_mmx_state();   // 0x00000001401FA900

extern Object_144473DE0 g_0000000148A427D0[];   // 0x0000000148A427D0

// 0x0000000144473DE0
int sub_0000000144473DE0(Object_144473DE0_1* pArg1)
{
    vpx_reset_mmx_state();
    int nLocal1 = 0;
    for (; nLocal1 < 14; ++nLocal1)
    {
        Object_144473DE0_2* pLocal2 = (Object_144473DE0_2*)(g_0000000148A427D0 + nLocal1);
        if ((double)(unsigned long long)pArg1->p08 * 1.015 > (double)(unsigned long long)pLocal2->p08 || pArg1->n10 > pLocal2->n10 || pArg1->f18 > pLocal2->f18 || pArg1->f20 > pLocal2->f20 || pLocal2->f28 > pArg1->f28 || pArg1->n30 > pLocal2->n30 || pArg1->n34 < pLocal2->n34 || pArg1->n38 > pLocal2->n38)
        {
            continue;
        }
        break;
    }
    return nLocal1 == 14 ? 0 : g_0000000148A427D0[nLocal1].n00;
}
