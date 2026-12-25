// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14314D320;
struct Object_14314D320_1;
struct Object_14314D320
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14314D320_1
{
    int n00;                            // 0x00
};

void* sub_000000014314D800(void*, void*);   // 0x000000014314D800

// 0x000000014314D320
void* sub_000000014314D320(void* pArg1, Object_14314D320_1* pArg2)
{
    Object_14314D320* pLocal1 = (Object_14314D320*)sub_000000014314D800(pArg1, pArg2);
    pLocal1->n00 = pArg2->n00;
    return &pLocal1->n04;
}
