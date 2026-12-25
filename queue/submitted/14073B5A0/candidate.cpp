// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073B580;
struct Object_14073B5A0;
struct Object_14073B5A0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

float sub_000000014073B580(Object_14073B580*);   // 0x000000014073B580
float sub_000000014073B810(void*);   // 0x000000014073B810

// 0x000000014073B5A0
void* sub_000000014073B5A0(void* pArg1, Object_14073B5A0* pArg2)
{
    pArg2->f00 = sub_000000014073B810(pArg1);
    pArg2->f04 = sub_000000014073B580((Object_14073B580*)pArg1);
    return pArg2;
}
