// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E200;
struct Object_142E6E200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13F];
    float f140;                             // 0x140
    float f144;                             // 0x144
};

float sub_000000014102B800(float, float);   // 0x000000014102B800

// 0x0000000142E6E200
void sub_0000000142E6E200(Object_142E6E200* pArg1, float fArg2)
{
    if (!pArg1->n00)
    {
        pArg1->f140 = fArg2;
        float fLocal1 = 0.18f;
        pArg1->f144 = 0.18f / (1e+01f * sub_000000014102B800(2.0f, pArg1->f140) / 65.0f);
    }
}
