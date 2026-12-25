// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F46510;
struct Object_142F46510_1;
struct Object_142F46510_2;
struct Object_142F46510
{
    Object_142F46510_1* p00;            // 0x00
};
struct Object_142F46510_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142F46510_2
{
    void* p00;                          // 0x00
};


// 0x0000000142F46510
void* sub_0000000142F46510(Object_142F46510* pArg1, Object_142F46510_2* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = (Object_142F46510_1*)(&pArg1->p00->n08);
    pArg2->p00 = pLocal1;
    return pArg2;
}
