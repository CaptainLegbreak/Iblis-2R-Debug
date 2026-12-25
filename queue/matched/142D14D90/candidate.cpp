// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D14D90;
struct Object_142D14D90_1;
struct Object_142D14D90
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142D14D90_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30

// 0x0000000142D14D90
void* sub_0000000142D14D90(Object_142D14D90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = ((Object_142D14D90_1*)sub_0000000140472B30(pArg3))->p00;
    return pArg1;
}
