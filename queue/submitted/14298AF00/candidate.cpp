// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298AF00;
struct Object_14298AF00
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};

void* sub_000000014298B320(void*);   // 0x000000014298B320

// 0x000000014298AF00
void* sub_000000014298AF00(Object_14298AF00* pArg1)
{
    sub_000000014298B320(&pArg1->n0C);
    pArg1->f04 = 0.0f;
    pArg1->f00 = 0.0f;
    pArg1->n08 = 0;
    return pArg1;
}
