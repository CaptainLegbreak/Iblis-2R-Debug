// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B99180;
struct Object_142B99180
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float sub_000000014041B140(float);   // 0x000000014041B140
float sub_000000014102B800(float, float);   // 0x000000014102B800

// 0x0000000142B99180
void* sub_0000000142B99180(Object_142B99180* pArg1, Object_142B99180* pArg2)
{
    pArg2->f00 = 0.04045f > pArg2->f00 ? pArg2->f00 / 12.92f : sub_000000014102B800(sub_000000014041B140(pArg2->f00 + 0.055f) / 1.055f, 2.4f);
    pArg2->f04 = 0.04045f > pArg2->f04 ? pArg2->f04 / 12.92f : sub_000000014102B800(sub_000000014041B140(pArg2->f04 + 0.055f) / 1.055f, 2.4f);
    pArg2->f08 = 0.04045f > pArg2->f08 ? pArg2->f08 / 12.92f : sub_000000014102B800(sub_000000014041B140(pArg2->f08 + 0.055f) / 1.055f, 2.4f);
    *pArg1 = *pArg2;
    return pArg1;
}
