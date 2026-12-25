// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4F320;
struct Object_142D4F320_1;
struct Object_142D4F320
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x327];
    int n330;                           // 0x330
    char _unk0x334[0x4];
    void* p338;                         // 0x338
};
struct Object_142D4F320_1
{
    int n00;                            // 0x00
};

void* sub_0000000142C81630(void*, void*);   // 0x0000000142C81630

// 0x0000000142D4F320
void* sub_0000000142D4F320(Object_142D4F320* pArg1, void* pArg2, void* pArg3, Object_142D4F320_1* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142C81630(pLocal1, pArg3);
    pArg1->n330 = pArg4->n00;
    pArg1->p338 = pArg5;
    return pArg1;
}
