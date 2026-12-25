// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A612C0;
struct Object_144A61420;
struct Object_144A61420_1;
struct Object_144A61420_2;
struct Object_144A61420_3;
struct Object_144A61420_3
{
    void* _unk0x00[2];
};
struct Object_144A61420_2
{
    void* _unk0x00[4];
};
struct Object_144A61420_1
{
    void* _unk0x00[3];
};
struct Object_144A61420
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x68];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xB7];
    unsigned char n130;                     // 0x130
};

extern char g_000000014905B542[];   // 0x000000014905B542
void sub_0000000144A29F10(int, void*);   // 0x0000000144A29F10
void sub_0000000144A2AC40(int);   // 0x0000000144A2AC40
bool sub_0000000144A3A080(int);   // 0x0000000144A3A080
int sub_0000000144A612C0(Object_144A612C0*);   // 0x0000000144A612C0
void sub_0000000144A615C0(void*, void*);   // 0x0000000144A615C0
void sub_0000000144A617F0(void*, void*);   // 0x0000000144A617F0
void* sub_0000000144A658F0(void*, void*, void*);   // 0x0000000144A658F0
void* sub_0000000144A65960(void*, void*, void*, void*);   // 0x0000000144A65960
void* sub_0000000144A659F0(void*, void*, void*, void*);   // 0x0000000144A659F0
void* sub_0000000144A66120(void*, void*, void*, void*);   // 0x0000000144A66120
void sub_0000000144A67640(void*);   // 0x0000000144A67640
void* sub_0000000144A67750(void*, void*);   // 0x0000000144A67750
void sub_0000000144A69830(void*, void*);   // 0x0000000144A69830

// 0x0000000144A61420
void sub_0000000144A61420(Object_144A61420* pArg1)
{
    if (pArg1->n08 != 0)
    {
        sub_0000000144A29F10(pArg1->n08, nullptr);
        sub_0000000144A2AC40(pArg1->n08);
        void* pLocal1 = &pArg1->n130;
        sub_0000000144A69830(pLocal1, &pArg1->n08);
        pArg1->n08 = 0;
    }
    Object_144A61420* pLocal2 = pArg1;
    void* pLocal3 = (void*)sub_0000000144A617F0;
    Object_144A61420_1 tLocal4;
    void* pLocal5 = sub_0000000144A65960(&tLocal4, &pLocal3, &pLocal2, g_000000014905B542);
    Object_144A61420* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_0000000144A615C0;
    Object_144A61420_2 tLocal8;
    void* pLocal9 = sub_0000000144A659F0(&tLocal8, &pLocal7, &pLocal6, g_000000014905B542);
    Object_144A61420* pLocal10 = pArg1;
    void* pLocal11 = (void*)sub_0000000144A612C0;
    Object_144A61420_3 tLocal12;
    void* pLocal13 = sub_0000000144A658F0(&tLocal12, &pLocal11, &pLocal10);
    void* pLocal14;
    sub_0000000144A67750(&pArg1->n78, sub_0000000144A66120(&pLocal14, pLocal13, pLocal9, pLocal5));
    sub_0000000144A67640(&pLocal14);
    if (pArg1->n0C != 0)
    {
        sub_0000000144A3A080(pArg1->n0C);
        pArg1->n0C = 0;
    }
}
