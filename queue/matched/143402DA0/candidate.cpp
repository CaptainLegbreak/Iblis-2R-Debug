// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143402DA0)(void*, void*, void*, bool, void*, void*, void*);
struct Object_143402DA0;
struct Object_143402DA0_1;
struct Object_143402DA0_2;
struct Object_143402DA0_3;
struct Object_143402DA0_3
{
    char _unk0x00[0x80];
    Fn_143402DA0 p80;                       // 0x80
};
struct Object_143402DA0_2
{
    Object_143402DA0_3* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_143402DA0_1
{
    void* _unk0x00[8];
};
struct Object_143402DA0
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_0000000143401200(void*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(void*);   // 0x0000000143401290
void sub_0000000143403210(void*, int, int, void*);   // 0x0000000143403210
void sub_0000000143403660(void*, void*);   // 0x0000000143403660
char sub_000000014342C180(void*, int, void*);   // 0x000000014342C180

// 0x0000000143402DA0
void* sub_0000000143402DA0(Object_143402DA0_2* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int* pArg5)
{
    sub_0000000143403660(pArg2, pArg5);
    if (sub_00000001433FEE70(*pArg5))
        return pArg2;
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg3);
    if (pArg2 == pArg3 || !pLocal1)
    {
        *pArg5 = 1;
        return pArg2;
    }
    int nLocal2 = Length(pArg2);
    Object_143402DA0 tLocal3;
    sub_0000000140C5D660(&tLocal3);
    Object_143402DA0_1 tLocal4;
    sub_0000000143401200(&tLocal4, pArg1->p08, pArg2);
    if (sub_000000014342C180(&tLocal4, nLocal2 + Length(pArg3), pArg5))
    {
        Fn_143402DA0 pLocal5 = pArg1->p00->p80;
        void* pLocal6 = &pLocal1[Length(pArg3)];
        pLocal5(pArg1, pLocal1, pLocal6, *(bool*)&nArg4, &tLocal3, &tLocal4, pArg5);
    }
    sub_0000000143401290(&tLocal4);
    if (sub_00000001433FEE70(*pArg5))
        sub_0000000143403210(pArg2, nLocal2 - Length(&tLocal3), 0x7FFFFFFF, &tLocal3);
    void* pLocal7 = pArg2;
    sub_00000001433DA3A0(&tLocal3);
    return pLocal7;
}
