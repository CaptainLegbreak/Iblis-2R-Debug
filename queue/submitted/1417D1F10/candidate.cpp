// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417D1F10;
struct Object_1417D1F10_1;
struct Object_1417D1F10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1417D1F10_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_00000001417D31C0(void*);   // 0x00000001417D31C0
void sub_00000001417D3660(void*, unsigned char, void*);   // 0x00000001417D3660

// 0x00000001417D1F10
void* sub_00000001417D1F10(Object_1417D1F10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_00000001417D31C0(pArg4);
    unsigned char nLocal3 = ((Object_1417D1F10_1*)sub_0000000140381770(pArg3))->n00;
    sub_00000001417D3660(pLocal1, nLocal3, pLocal2);
    return pArg1;
}
