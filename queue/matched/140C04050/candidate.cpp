// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct Object_140C04050;
struct Object_140C04050_1;
struct UNIT;
struct Object_140C04050_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140C04050
{
    Object_140C04050_1** p00;               // 0x00
    UNIT** p08;                             // 0x08
    D2DamageStrc* p10;                      // 0x10
};

void SKILLS_ApplyDamageToTarget(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*, int);   // 0x0000000140BF8340

// 0x0000000140C04050
void sub_0000000140C04050(Object_140C04050* pArg1)
{
    SKILLS_ApplyDamageToTarget((*pArg1->p00)->p00, (*pArg1->p00)->p08, *pArg1->p08, pArg1->p10, 0);
}
