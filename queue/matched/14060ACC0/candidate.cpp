// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140608B40;
struct Object_140608B40_1;
struct Object_14060ACC0;
struct Object_14060ACC0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

unsigned char sub_0000000140608B40(Object_140608B40_1*, Object_140608B40*);   // 0x0000000140608B40

// 0x000000014060ACC0
void* sub_000000014060ACC0(Object_14060ACC0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14060ACC0*)(&pArg1->n08))
    {
        if (sub_0000000140608B40((Object_140608B40_1*)pArg3, (Object_140608B40*)pArg1->p00))
        {
            break;
        }
    }
    return pArg1;
}
