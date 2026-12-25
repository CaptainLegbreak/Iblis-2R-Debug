// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B697F0;
struct Object_142B697F0_1;
struct Object_142B697F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142B697F0_1
{
    void* p00;                          // 0x00
};

void sub_000000014142FF70(void*);   // 0x000000014142FF70
void* sub_0000000142B6C040(void*);   // 0x0000000142B6C040

// 0x0000000142B697F0
void* sub_0000000142B697F0(Object_142B697F0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = ((Object_142B697F0_1*)sub_0000000142B6C040(pArg3))->p00;
    sub_000000014142FF70(&pArg1->n08);
    return pArg1;
}
