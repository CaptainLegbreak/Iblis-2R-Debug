// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144471570;
struct Object_144471570_1;
struct Object_144471570_2;
struct Object_14447A250_1;
struct Object_144471570_2
{
    char _unk0x00[0x10];
};
struct Object_144471570_1
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};
struct Object_144471570
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4527];
    int n4528;                              // 0x4528
};
struct Object_14447A250_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x472F];
    void* p2D540;                           // 0x2D540
    char _unk0x2D548[0x851F8];
    long long nB2740;                       // 0xB2740
};

extern char g_0000000149CB7870[];   // 0x0000000149CB7870
extern char g_0000000149CB78A0[];   // 0x0000000149CB78A0
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void sub_000000014446ED80(void*);   // 0x000000014446ED80
void sub_000000014446EDB0(void*);   // 0x000000014446EDB0
void* sub_000000014446EDE0(void*);   // 0x000000014446EDE0
void sub_000000014447A250(Object_14447A250_1*, int, int);   // 0x000000014447A250
int sub_00000001444CCBC0(void*, void*, void*, void*, int);   // 0x00000001444CCBC0

// 0x0000000144471570
int sub_0000000144471570(Object_14447A250_1* pArg1, int nArg2, Object_144471570_1* pArg3, void* pArg4, void* pArg5)
{
    Object_144471570* pLocal1 = (Object_144471570*)(&pArg1->n28E10);
    int nLocal2 = 0;
    int nLocal3 = pArg3->n6C;
    int nLocal4 = pArg3->n70;
    sub_000000014447A250(pArg1, nLocal3, nLocal4);
    Object_144471570_2 tLocal5;
    sub_000000014446ED80(&tLocal5);
    if (sub_00000001444CCBC0(pArg1->p2D540, pArg3, pArg4, pArg5, nArg2))
        nLocal2 = -1;
    sub_000000014446EDB0(&tLocal5);
    pArg1->nB2740 = (long long)sub_000000014446EDE0(&tLocal5) + pArg1->nB2740;
    if ((pLocal1->n4528 == 0 || pLocal1->n4528 == 2) && (nLocal3 != 1 || nLocal4 != 1))
    {
        sub_00000001442AECE0(&pLocal1->n00, 8, g_0000000149CB7870);
        nLocal2 = -1;
    }
    if ((pLocal1->n4528 == 1 || pLocal1->n4528 == 3) && nLocal3 == 1 && nLocal4 == 1)
    {
        sub_00000001442AECE0(&pLocal1->n00, 8, g_0000000149CB78A0);
        nLocal2 = -1;
    }
    return nLocal2;
}
