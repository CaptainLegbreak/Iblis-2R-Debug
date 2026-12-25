// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410907C0;
struct Object_142E78310;
struct Object_142E78310_1;
struct Object_142E78310_2;
struct Object_142E78310_3;
struct Object_142E78310_4;
struct Object_142E78310_4
{
    void* _unk0x00[2];
};
struct Object_142E78310_3
{
    void* _unk0x00[3];
};
struct Object_142E78310_2
{
    void* _unk0x00[5];
};
struct Object_142E78310_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_142E78310
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410907C0
{
    void* _unk0x00[2];
};

extern char g_000000014B022698[];   // 0x000000014B022698
void* sub_00000001410907C0(Object_1410907C0*, void*);   // 0x00000001410907C0
void* sub_0000000141092920(void*, void*);   // 0x0000000141092920
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void sub_0000000142E782B0(void*, void*, int);   // 0x0000000142E782B0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000142E7A6B0(void*, void*);   // 0x0000000142E7A6B0
void* sub_0000000142E7DE40(void*, void*, void*);   // 0x0000000142E7DE40
void* sub_0000000142E84310(void*);   // 0x0000000142E84310
void* sub_0000000142E84780(void*, void*);   // 0x0000000142E84780
void* sub_0000000142E84B40(void*, void*, void*);   // 0x0000000142E84B40

// 0x0000000142E78310
void sub_0000000142E78310(void* pArg1, int nArg2)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_1410907C0 tLocal3;
    sub_00000001410907C0(&tLocal3, *(void**)sub_0000000141092920(pLocal2, pArg1));
    int nLocal4 = sub_0000000141094AE0(&tLocal3);
    Object_142E78310* pLocal5 = (Object_142E78310*)sub_0000000142E84780(g_000000014B022698, &nLocal4);
    if ((void*)pLocal5 == (void*)sub_0000000142E84310(g_000000014B022698))
    {
        Object_142E78310_1 tLocal6;
        tLocal6.p00 = pArg1;
        tLocal6.n08 = 0;
        tLocal6.n0C = 0;
        Object_142E78310_2 tLocal7;
        Object_142E78310_3 tLocal8;
        sub_0000000142E7A6B0(&tLocal8, sub_0000000142E7DE40(&tLocal7, &tLocal3, &tLocal6));
        Object_142E78310_4 tLocal9;
        pLocal5 = *(Object_142E78310**)sub_0000000142E84B40(g_000000014B022698, &tLocal9, &tLocal8);
    }
    Object_1410907C0 tLocal10;
    tLocal10 = tLocal3;
    sub_0000000142E782B0(&pLocal5->n08, &tLocal10, nArg2);
}
