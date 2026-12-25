// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145126630)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_145126630;
struct Object_145126630_1;
struct Object_145126630_2;
struct Object_145126630_3;
struct Object_145126630_4;
struct Object_145126630_4
{
    void* _unk0x00[5];
};
struct Object_145126630_3
{
    void* _unk0x00[5];
};
struct Object_145126630_2
{
    void* _unk0x00[5];
};
struct Object_145126630_1
{
    char _unk0x00[0x8];
    Fn_145126630 p08;                       // 0x08
};
struct Object_145126630
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_145126630_1** p10;               // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014938FE10[];   // 0x000000014938FE10
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145126C10(void*);   // 0x0000000145126C10
void* sub_0000000145128660();   // 0x0000000145128660
void* sub_0000000145129950(void*, void*);   // 0x0000000145129950
void* sub_0000000145129A60(void*, void*);   // 0x0000000145129A60
void* sub_0000000145129B70(void*, void*);   // 0x0000000145129B70
void* sub_000000014512BAD0(void*, void*);   // 0x000000014512BAD0
void* sub_000000014512BB70(void*, void*);   // 0x000000014512BB70
void* sub_000000014512BCA0(void*, void*);   // 0x000000014512BCA0
void* sub_000000014512C890(void*, void*);   // 0x000000014512C890
void* sub_000000014512C930(void*);   // 0x000000014512C930
void* sub_000000014512CA20(void*);   // 0x000000014512CA20

// 0x0000000145126630
void* sub_0000000145126630(Object_145126630* pArg1, void* pArg2, Object_145126630_1** pArg3)
{
    sub_000000014512CA20(pArg1);
    pArg1->p00 = g_000000014938FE10;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    void* pLocal1 = &pArg1->n18;
    sub_000000014512C890(pLocal1, sub_0000000145128660());
    sub_000000014512C930(&pArg1->n38);
    sub_0000000145126C10(pArg1);
    Object_145126630_1** pLocal2 = pArg1->p10;
    Fn_145126630 pLocal3 = (*pArg1->p10)->p08;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"query.log.source", (unsigned long long)sub_0000000140335370(&nLocal5));
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"Logging sources", (unsigned long long)sub_0000000140335370(&nLocal7));
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"log.sources", (unsigned long long)sub_0000000140335370(&nLocal9));
    Object_145126630_2 tLocal10;
    Object_145126630_2* pLocal11 = &tLocal10;
    void* pLocal12;
    void* pLocal13 = sub_0000000145129B70(pLocal11, *(void**)sub_000000014512BCA0(&pLocal12, pArg1));
    pLocal3(pLocal2, pLocal13, &tLocal8, &tLocal6, &tLocal4);
    FreeBuffer(tLocal8);
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    Object_145126630_1** pLocal14 = pArg1->p10;
    Fn_145126630 pLocal15 = (*pArg1->p10)->p08;
    Buffer tLocal16;
    unsigned char nLocal17;
    sub_00000001403353E0(&tLocal16, (void const*)"query.log.destination", (unsigned long long)sub_0000000140335370(&nLocal17));
    Buffer tLocal18;
    unsigned char nLocal19;
    sub_00000001403353E0(&tLocal18, (void const*)"Logging destinations", (unsigned long long)sub_0000000140335370(&nLocal19));
    Buffer tLocal20;
    unsigned char nLocal21;
    sub_00000001403353E0(&tLocal20, (void const*)"log.destinations", (unsigned long long)sub_0000000140335370(&nLocal21));
    Object_145126630_3 tLocal22;
    Object_145126630_3* pLocal23 = &tLocal22;
    void* pLocal24;
    void* pLocal25 = sub_0000000145129A60(pLocal23, *(void**)sub_000000014512BB70(&pLocal24, pArg1));
    pLocal15(pLocal14, pLocal25, &tLocal20, &tLocal18, &tLocal16);
    FreeBuffer(tLocal20);
    FreeBuffer(tLocal18);
    FreeBuffer(tLocal16);
    Object_145126630_1** pLocal26 = pArg1->p10;
    Fn_145126630 pLocal27 = (*pArg1->p10)->p08;
    Buffer tLocal28;
    unsigned char nLocal29;
    sub_00000001403353E0(&tLocal28, (void const*)"query.log.flush", (unsigned long long)sub_0000000140335370(&nLocal29));
    Buffer tLocal30;
    unsigned char nLocal31;
    sub_00000001403353E0(&tLocal30, (void const*)"Flush all logging destinations", (unsigned long long)sub_0000000140335370(&nLocal31));
    Buffer tLocal32;
    unsigned char nLocal33;
    sub_00000001403353E0(&tLocal32, (void const*)"log.flush", (unsigned long long)sub_0000000140335370(&nLocal33));
    Object_145126630_4 tLocal34;
    Object_145126630_4* pLocal35 = &tLocal34;
    void* pLocal36;
    void* pLocal37 = sub_0000000145129950(pLocal35, *(void**)sub_000000014512BAD0(&pLocal36, pArg1));
    pLocal27(pLocal26, pLocal37, &tLocal32, &tLocal30, &tLocal28);
    FreeBuffer(tLocal32);
    FreeBuffer(tLocal30);
    FreeBuffer(tLocal28);
    return pArg1;
}
