// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DamageStrc;
struct UNIT;

void sub_0000000140BF1EA0(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1EA0
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90

// 0x0000000140C23530
void sub_0000000140C23530(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_0000000140BF1EA0((UNIT*)pArg1, (D2DamageStrc*)pArg4, nArg2, nArg3);
    sub_0000000140BF1F90((UNIT*)pArg1, (D2DamageStrc*)pArg4, nArg2, nArg3);
}
