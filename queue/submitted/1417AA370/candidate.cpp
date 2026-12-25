// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417AA370;
struct Object_1417AA370_1;
struct Object_1417AA370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_1417AA370_1
{
    int _unk0x00[3];
};

extern char g_0000000145FD9088[];   // 0x0000000145FD9088
void* sub_0000000141064A50(void*);   // 0x0000000141064A50

// 0x00000001417AA370
void* sub_00000001417AA370(Object_1417AA370* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_0000000145FD9088;
    pArg1->p08 = pArg2;
    sub_0000000141064A50(&pArg1->n10);
    *(Object_1417AA370_1*)(&pArg1->n28) = *(Object_1417AA370_1*)pArg3;
    return pArg1;
}
