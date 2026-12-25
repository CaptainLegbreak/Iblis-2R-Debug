// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4F1E0;
struct Object_142D4F1E0_1;
struct Object_142D4F1E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x327];
    int n330;                           // 0x330
    char _unk0x334[0x4];
    void* p338;                         // 0x338
};
struct Object_142D4F1E0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x327];
    int n330;                           // 0x330
    char _unk0x334[0x4];
    void* p338;                         // 0x338
};

void* sub_0000000142C815E0(void*, void*);   // 0x0000000142C815E0

// 0x0000000142D4F1E0
void* sub_0000000142D4F1E0(Object_142D4F1E0* pArg1, Object_142D4F1E0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142C815E0(pLocal1, &pArg2->n08);
    pArg1->n330 = pArg2->n330;
    pArg1->p338 = pArg2->p338;
    return pArg1;
}
