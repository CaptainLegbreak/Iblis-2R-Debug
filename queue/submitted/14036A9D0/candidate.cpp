// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14036A9D0;
struct Object_14036A9D0_1;
struct Object_14036A9D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14036A9D0
{
    char _unk0x00[0x220];
};

extern char g_0000000149D2BCA0[];   // 0x0000000149D2BCA0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140380330(void*, void*);   // 0x0000000140380330
void* sub_00000001403824F0(void*, void*, void*, void*, unsigned char);   // 0x00000001403824F0
void* sub_0000000140384020(void*);   // 0x0000000140384020
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_0000000140396240(void*);   // 0x0000000140396240
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void sub_00000001405E09A0(void*, void*, void*, int);   // 0x00000001405E09A0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x000000014036A9D0
void sub_000000014036A9D0()
{
    if (!sub_00000001403975D0(g_0000000149D2BCA0))
    {
        Object_14036A9D0 tLocal1;
        sub_0000000140384020(&tLocal1);
        Object_14036A9D0_1 tLocal2 = {};
        unsigned char nLocal3 = tLocal2.n00;
        unsigned char nLocal4 = nLocal3;
        unsigned char nLocal5 = nLocal4;
        void* pLocal6;
        void* pLocal7 = *(void**)sub_0000000140380330(&pLocal6, &tLocal1);
        void* pLocal8 = pLocal7;
        void* pLocal9 = pLocal8;
        void* pLocal10 = sub_0000000140397710(g_0000000149D2BCA0);
        void* pLocal11 = sub_0000000140396240(g_0000000149D2BCA0);
        void* pLocal12;
        sub_00000001403824F0(&pLocal12, pLocal11, pLocal10, pLocal9, nLocal5);
        void* pLocal13 = sub_000000014033DC20(g_0000000149D2BCA0);
        void* pLocal14 = sub_000000014033DC20(&tLocal1);
        sub_00000001405E09A0(pLocal14, pLocal13, nullptr, 0);
        sub_00000001403965F0(g_0000000149D2BCA0);
        sub_0000000140386350(&tLocal1);
    }
}
