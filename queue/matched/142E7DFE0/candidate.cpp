// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E7DFE0;
struct Object_142E7DFE0_1;
struct Object_142E7DFE0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142E7DFE0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000142E7DED0(void*);   // 0x0000000142E7DED0
void* sub_0000000142E7FB50(void*, void*);   // 0x0000000142E7FB50

// 0x0000000142E7DFE0
void* sub_0000000142E7DFE0(Object_142E7DFE0_1* pArg1, void* pArg2, Object_142E7DFE0* pArg3)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142E7DFE0*)(&pArg3->n20), pArg1 = (Object_142E7DFE0_1*)(&pArg1->n20))
    {
        sub_0000000142E7FB50(pArg3, sub_0000000142E7DED0(pArg1));
    }
    return pArg3;
}
