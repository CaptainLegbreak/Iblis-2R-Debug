// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143549190;
struct Object_1435A94D0;
struct Object_1435A94D0_1;
struct Object_1435A94D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
    char _unk0x7A[0x6];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_1435A94D0_1
{
    long long _unk0x00[2];
};

extern void* g_0000000148227AC8;   // 0x0000000148227AC8
extern void* g_00000001482285C8;   // 0x00000001482285C8
extern char g_0000000148228830[];   // 0x0000000148228830
void* Class_143506890_1(void*, void*);   // 0x0000000143506C40
void* GetAllocator();   // 0x0000000143537290
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_0000000143549190(Object_143549190*, void*, void*, void*, void*);   // 0x0000000143549190
void* Class_143503D20_0(void*);   // 0x0000000143660DC0

extern Object_1435A94D0_1 g_0000000148227AD0;   // 0x0000000148227AD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435A94D0
void* sub_00000001435A94D0(Object_1435A94D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190((Object_143549190*)pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_0000000148228830;
    pArg1->n40 = 0;
    IntSettings(&pArg1->n48, (long long)GetAllocator());
    *(Object_1435A94D0_1*)(&pArg1->n68) = g_0000000148227AD0;
    pArg1->n78 = 1;
    pArg1->n79 = 0;
    pArg1->p80 = 0;
    pArg1->p88 = 0;
    pArg1->p90 = 0;
    Class_143503D20_0(&pArg1->n98);
    Class_143506890_1(&pArg1->nA0, GetAllocator());
    pArg1->pB8 = g_00000001482285C8;
    pArg1->pC0 = g_0000000148227AC8;
    pArg1->nC8 = -1;
    pArg1->nCC = 0;
    return pArg1;
}
