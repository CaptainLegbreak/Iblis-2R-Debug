// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Object_140C53940;
struct Object_140C53940
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned int n60;                   // 0x60
};

void sub_0000000140C30350(UNIT*, UNIT**, unsigned char, void*, void*, unsigned short);   // 0x0000000140C30350
void* sub_0000000140C543D0(void*);   // 0x0000000140C543D0

// 0x0000000140C53940
void sub_0000000140C53940(Object_140C53940* pArg1)
{
    sub_0000000140C30350((UNIT*)pArg1->p00, (UNIT**)sub_0000000140C543D0(&pArg1->n20), *(unsigned char*)((char*)pArg1 + 96), pArg1->p08, pArg1->p10, pArg1->n18);
    pArg1->n60 = 0;
}
