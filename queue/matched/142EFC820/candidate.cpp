// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFC820;
struct Object_142EFC820
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x0000000142EFC820
void* sub_0000000142EFC820(Object_142EFC820* pArg1, void* pArg2, unsigned long long nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void**)pArg1->p00 + (nArg3);
    return pArg1;
}
