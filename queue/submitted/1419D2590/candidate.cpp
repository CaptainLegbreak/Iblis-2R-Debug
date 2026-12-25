// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419D2590;
struct Object_1419D2590_1;
struct Object_1419D2590
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1419D2590_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0

// 0x00000001419D2590
void* sub_00000001419D2590(Object_1419D2590* pArg1, void* pArg2, Object_1419D2590_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140476AE0(pLocal1, pArg2);
    pArg1->n18 = pArg3->n00;
    return pArg1;
}
