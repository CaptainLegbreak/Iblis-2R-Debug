// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DE3800;
struct Object_142DE3800
{
    void* p00;                          // 0x00
    char _unk0x08[0x14];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x2B];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};

extern char g_0000000147A855E0[];   // 0x0000000147A855E0
void sub_0000000140385F40(void*);   // 0x0000000140385F40
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820

// 0x0000000142DE3800
void sub_0000000142DE3800(Object_142DE3800* pArg1)
{
    pArg1->p00 = g_0000000147A855E0;
    sub_0000000142DE17F0(&pArg1->n58);
    sub_0000000142DE1820(&pArg1->n48);
    sub_0000000140385F40(&pArg1->n1C);
}
