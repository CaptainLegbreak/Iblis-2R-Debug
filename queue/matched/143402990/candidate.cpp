// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143402990)(void*, void*, void*, void*, void*);
struct Object_143402990;
struct Object_143402990_1;
struct Object_143402990_2;
struct Object_143402990_2
{
    char _unk0x00[0x78];
    Fn_143402990 p78;                       // 0x78
};
struct Object_143402990_1
{
    Object_143402990_2* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_143402990
{
    void* _unk0x00[8];
};

void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_00000001433DE190(void*);   // 0x00000001433DE190
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_0000000143401200(void*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(void*);   // 0x0000000143401290
char sub_000000014342C180(void*, int, void*);   // 0x000000014342C180

// 0x0000000143402990
void* sub_0000000143402990(Object_143402990_1* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_00000001433FEE70(*pArg4))
    {
        sub_00000001433D9110(pArg3);
        return pArg3;
    }
    short* pLocal1 = (short*)sub_00000001433DDCB0(pArg2);
    if (pArg3 == pArg2 || !pLocal1)
    {
        *pArg4 = 1;
        sub_00000001433D9110(pArg3);
        return pArg3;
    }
    sub_00000001433DE190(pArg3);
    Object_143402990 tLocal2;
    sub_0000000143401200(&tLocal2, pArg1->p08, pArg3);
    if (sub_000000014342C180(&tLocal2, Length(pArg2), pArg4))
    {
        Fn_143402990 pLocal3 = pArg1->p00->p78;
        void* pLocal4 = &pLocal1[Length(pArg2)];
        pLocal3(pArg1, pLocal1, pLocal4, &tLocal2, pArg4);
    }
    void* pLocal5 = pArg3;
    sub_0000000143401290(&tLocal2);
    return pLocal5;
}
