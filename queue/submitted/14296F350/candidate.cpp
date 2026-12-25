// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14296F350;
struct Object_14296F350_1;
struct Object_14296F350
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_14296F350_1
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};


// 0x000000014296F350
int sub_000000014296F350(void* pArg1, void* pArg2)
{
    Object_14296F350_1* pLocal3 = (Object_14296F350_1*)pArg1;
    Object_14296F350* pLocal2 = (Object_14296F350*)pArg2;
    int nLocal1 = (int)(pLocal2->f04 - pLocal3->f04);
    if (nLocal1)
    {
        return nLocal1;
    }
    return pLocal2->n00 - pLocal3->n00;
}
