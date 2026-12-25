// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FEBC0;
struct Object_143711EF0;
struct Object_143711C50;
struct Object_143711C50_1;
struct Object_143711C50_2;
struct Object_143711C50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_143711C50_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_143711C50_2
{
    long long _unk0x00[1];
};

void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
int sub_00000001436FEBC0(Object_1436FEBC0*);   // 0x00000001436FEBC0
void* sub_0000000143711E50(void**);   // 0x0000000143711E50
void sub_0000000143711EF0(Object_143711EF0*);   // 0x0000000143711EF0

// 0x0000000143711C50
void* sub_0000000143711C50(Object_143711C50* pArg1, Object_143711C50_1* pArg2)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    void* pLocal1 = &pArg1->p10;
    sub_0000000140442DE0(pLocal1, 0, 0);
    pArg1->n18 = 0;
    sub_0000000143711EF0((Object_143711EF0*)pArg1);
    *(Object_143711C50_2*)&pArg1->p10 = *(Object_143711C50_2*)&pArg2->p10;
    pArg1->n18 = pArg2->n18;
    if (pArg2->p00)
    {
        void* pLocal2 = sub_0000000143711E50((void**)pArg1);
        void* pLocal3 = (char*)pArg2->p00 + ((unsigned int)(sub_00000001436FEBC0((Object_1436FEBC0*)pArg2) * *(int*)((char*)pArg2 + 20)));
        void* pLocal4 = pArg2->p00;
        sub_00000001405032F0(pLocal4, pLocal3, pLocal2);
    }
    return pArg1;
}
