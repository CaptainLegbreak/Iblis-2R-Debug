// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D1CEE0;
struct Object_142D1CEE0_1;
struct Object_142D1CEE0
{
    char _unk0x00[0x1928];
    unsigned char n1928;                // 0x1928
};
struct Object_142D1CEE0_1
{
    char _unk0x00[0x1928];
    unsigned char n1928;                // 0x1928
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D1D660(void*);   // 0x0000000142D1D660
void sub_0000000142D38960(void*, void*);   // 0x0000000142D38960

// 0x0000000142D1CEE0
void* sub_0000000142D1CEE0(Object_142D1CEE0_1* pArg1, void* pArg2, Object_142D1CEE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142D1CEE0*)(&pArg3->n1928), pArg1 = (Object_142D1CEE0_1*)(&pArg1->n1928))
    {
        void* pLocal1 = sub_0000000140335550((void*)6440, sub_0000000142D1D660(pArg3));
        sub_0000000142D38960(pLocal1, pArg1);
    }
    return pArg3;
}
