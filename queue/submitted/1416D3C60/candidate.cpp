// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D3C60;
struct Object_1416D3C60
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10

// 0x00000001416D3C60
unsigned char sub_00000001416D3C60(Object_1416D3C60* pArg1)
{
    if (pArg1->f00 == 0.0f && pArg1->f04 == 0.0f && pArg1->f08 == 0.0f)
    {
        return 0;
    }
    if (pArg1->f00 == 1.0f && pArg1->f04 == 1.0f && pArg1->f08 == 1.0f)
    {
        return 255;
    }
    return sub_00000001416D3C10((unsigned char)(pArg1->f00 * 255.0f), (unsigned char)(int)(pArg1->f04 * 255.0f), (unsigned char)(int)(pArg1->f08 * 255.0f));
}
