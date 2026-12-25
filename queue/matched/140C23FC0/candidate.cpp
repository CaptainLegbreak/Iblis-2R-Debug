// Scales the damage of each kind in a record.
// iblis: std:c++17
struct D2DamageStrc
{
    char _unk0x000[0x18];
    int nPhysicalDamage;                    // 0x018
    char _unk0x01C[0x4];
    int n20;                                // 0x020
    int n24;                                // 0x024
    char _unk0x028[0x4];
    int n2C;                                // 0x02C
    int n30;                                // 0x030
    int n34;                                // 0x034
    int n38;                                // 0x038
};
int sub_0000000140C2D6C0(int* (&apnDamages)[7]);   // 0x0000000140C2D6C0
// iblis: differs the records it takes are written out in this unit



// 0x0000000140C23FC0
void SUNITDMG_ScaleDamage(D2DamageStrc* ptDamage, float fScale)
{
    int* apnDamages[] = { &ptDamage->nPhysicalDamage, &ptDamage->n20, &ptDamage->n24, &ptDamage->n2C, &ptDamage->n30, &ptDamage->n34, &ptDamage->n38 };
    for (unsigned int i = 0; i < sub_0000000140C2D6C0(apnDamages); ++i)
        *apnDamages[i] = (int)((float)*apnDamages[i] * fScale);
}
