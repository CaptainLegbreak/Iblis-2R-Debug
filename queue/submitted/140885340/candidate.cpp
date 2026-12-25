// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140885340;
struct Object_140885340
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40
void sub_0000000140885FD0(void*);   // 0x0000000140885FD0

// 0x0000000140885340
void* sub_0000000140885340(Object_140885340* pArg1)
{
    sub_0000000140590D40(pArg1);
    sub_0000000140885FD0(&pArg1->n08);
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    return pArg1;
}
