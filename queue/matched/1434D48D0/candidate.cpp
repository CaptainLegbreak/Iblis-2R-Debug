// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D48D0;
struct Object_1434D48D0_1;
struct Object_1434D48D0_2;
struct Object_1434D48D0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1434D48D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D48D0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_000000014055BC00(void*);   // 0x000000014055BC00
void sub_00000001434DA390(void*, unsigned char, void*);   // 0x00000001434DA390

// 0x00000001434D48D0
void* sub_00000001434D48D0(Object_1434D48D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    sub_00000001434DA390(&pArg1->n08, ((Object_1434D48D0_1*)sub_0000000140381770(pArg3))->n00, &((Object_1434D48D0_2*)sub_000000014055BC00(pArg4))->n00);
    return pArg1;
}
