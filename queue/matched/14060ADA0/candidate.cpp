// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14060ADA0;
struct Object_14060ADA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};


// 0x000000014060ADA0
void* sub_000000014060ADA0(Object_14060ADA0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14060ADA0*)(&pArg1->n08))
    {
        ((void (*)(void*))pArg3)(pArg1->p00);
    }
    return pArg3;
}
