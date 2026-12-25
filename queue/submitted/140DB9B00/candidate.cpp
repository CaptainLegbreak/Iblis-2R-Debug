// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;

void sub_0000000140DC28C0(void*, void*);   // 0x0000000140DC28C0
unsigned char sub_0000000140DC3810(D2GameStrc***, void*);   // 0x0000000140DC3810

// 0x0000000140DB9B00
bool sub_0000000140DB9B00(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140DC28C0(&pLocal1, &pArg1);
    return sub_0000000140DC3810((D2GameStrc***)(&pLocal1), pArg2) && sub_0000000140DC3810((D2GameStrc***)(&pLocal1), pArg3);
}
