// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct Object_140BC90F0;
struct Object_140BC84A0;
struct Object_140BC84A0_1;
struct Object_140BC84A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140BC84A0_1
{
    void* _unk0x00[2];
};

void sub_0000000140BC90F0(Object_140BC90F0*, D2StatListStrc*);   // 0x0000000140BC90F0

// 0x0000000140BC84A0
void* sub_0000000140BC84A0(void* pArg1, Object_140BC84A0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140BC84A0*)(&pArg2->n08))
    {
        sub_0000000140BC90F0((Object_140BC90F0*)pArg4, (D2StatListStrc*)pArg2->p00);
    }
    *(Object_140BC84A0_1*)pArg1 = *(Object_140BC84A0_1*)pArg4;
    return pArg1;
}
