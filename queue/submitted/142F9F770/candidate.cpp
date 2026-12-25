// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9F770;
struct Object_142F9F770
{
    float f00;                          // 0x00
};

float sub_00000001404205A0(float);   // 0x00000001404205A0

// 0x0000000142F9F770
float sub_0000000142F9F770(Object_142F9F770* pArg1, float fArg2)
{
    return sub_00000001404205A0(fArg2 * pArg1->f00 + 0.5f) / pArg1->f00;
}
