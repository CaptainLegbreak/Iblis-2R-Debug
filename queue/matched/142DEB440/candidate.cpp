// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DEB440;
struct Object_142DEB440_1;
struct Object_142DEB440_2;
struct Object_142DEB440
{
    void* _unk0x00[2];
};
struct Object_142DEB440_1
{
    Object_142DEB440_2* p00;            // 0x00
};
struct Object_142DEB440_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000147A860D0[];   // 0x0000000147A860D0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141C9B500(void*, int);   // 0x0000000141C9B500
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DEB440
unsigned char sub_0000000142DEB440(Object_142DEB440_1* pArg1, unsigned char nArg2)
{
    Object_142DEB440 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147A860D0, 1);
    void* pLocal2 = sub_0000000142DE8E90(&pArg1->p00->n08);
    sub_0000000141C9B500(pLocal2, 1);
    unsigned char nLocal3 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal3;
}
