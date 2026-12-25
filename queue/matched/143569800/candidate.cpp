// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143532F20;
struct Object_143532F20_1;
struct Object_143551770;
struct Object_143569800;
struct Object_143569800_1;
struct Object_143569800_2;
struct Object_143569800_3;
struct Object_143569800_4;
struct Object_143569800_5;
struct Object_143569800
{
    long long _unk0x00[2];
};
struct Object_143569800_1
{
    Object_143569800_3* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
};
struct Object_143569800_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x6];
    void* p38;                          // 0x38
};
struct Object_143569800_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143569800_4
{
    void* _unk0x00[2];
};
struct Object_143569800_5
{
    void* p00;                          // 0x00
};

extern void* g_0000000148218DC8;   // 0x0000000148218DC8
void* sub_000000014352F000(void*, void*, void*, void*);   // 0x000000014352F000
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143532F20(Object_143532F20_1*, Object_143532F20*);   // 0x0000000143532F20
bool sub_0000000143549A30(void*, void*, int*);   // 0x0000000143549A30
void sub_0000000143551170(void*, void*, void*, unsigned int, int, unsigned char, int);   // 0x0000000143551170
void sub_0000000143551770(Object_143551770*);   // 0x0000000143551770

// 0x0000000143569800
bool sub_0000000143569800(Object_143569800_1* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    Object_143569800_2 tLocal1;
    *(Object_143569800*)(&tLocal1) = *(Object_143569800*)(&pArg1->n08);
    tLocal1.n10 = pArg1->n18;
    *(Object_143569800*)(&tLocal1.n14) = *(Object_143569800*)(&pArg1->n08);
    tLocal1.n24 = pArg1->n18;
    tLocal1.p28 = (void*)"n";
    tLocal1.n30 = 16;
    tLocal1.n31 = 0;
    tLocal1.p38 = 0;
    void* pLocal2 = g_0000000148218DC8;
    Object_143569800_4 tLocal3;
    sub_000000014352F000(&pArg1->p00->n08, &tLocal3, 0, 0);
    sub_0000000143551770((Object_143551770*)sub_0000000143531810(&tLocal3));
    sub_0000000143551170(sub_0000000143531810(&tLocal3), &tLocal1, pArg2, nArg3, nArg4, 3, 2);
    void* pLocal4;
    pLocal2 = ((Object_143569800_5*)sub_0000000143532F20((Object_143532F20_1*)sub_0000000143531810(&tLocal3), (Object_143532F20*)(&pLocal4)))->p00;
    sub_0000000143530FE0(&tLocal3);
    return sub_0000000143549A30(&pArg1->p00->n08, pLocal2, 0);
}
