// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355450;
struct Object_140355450
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};

void* sub_0000000140354A80(void*, void*, void*, void*);   // 0x0000000140354A80

// 0x0000000140355450
void* sub_0000000140355450(Object_140355450* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140354A80(pArg1, pArg3, pArg4, pArg5);
    pArg1->p00 = pArg2;
    pArg1->p10 = 0;
    pArg1->p08 = 0;
    pArg1->f18 = 1.0f;
    return pArg1;
}
