// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432C4F10;
struct Object_143287370;
struct Object_143287370_1;
struct Object_143287370_2;
struct Object_143287370_3;
struct Object_143287370_4;
struct Object_143287370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x47];
    unsigned int n88;                   // 0x88
    int n8C;                            // 0x8C
    unsigned int n90;                   // 0x90
    char _unk0x94[0x2C];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    void* pC8;                          // 0xC8
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3];
    unsigned int nD4;                   // 0xD4
    unsigned long long nD8;             // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
};
struct Object_143287370_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143287370_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x6];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_143287370_3
{
    void* _unk0x00[3];
};
struct Object_143287370_4
{
    void* _unk0x00[1];
};

extern char g_000000014818F388[];   // 0x000000014818F388
extern char g_000000014818F3C8[];   // 0x000000014818F3C8
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void sub_0000000143288130(void*);   // 0x0000000143288130
void sub_00000001432882F0(void*, int);   // 0x00000001432882F0
void* sub_00000001432C4F10(Object_1432C4F10*, void*, void*);   // 0x00000001432C4F10

// 0x0000000143287370
void* sub_0000000143287370(Object_143287370* pArg1, void* pArg2, Object_143287370_2* pArg3)
{
    sub_0000000143288130(pArg1);
    sub_00000001432C4F10((Object_1432C4F10*)(&pArg1->p08), sub_0000000142EC1900(pArg2), &((Object_143287370_1*)sub_0000000142D8FC10(&pArg3->p28))->n00);
    pArg1->p00 = g_000000014818F388;
    pArg1->p08 = g_000000014818F3C8;
    pArg1->pC8 = pArg2;
    *(Object_143287370_3*)(&pArg1->nD0) = *(Object_143287370_3*)pArg3;
    pArg1->pE8 = pArg3->p20;
    pArg1->n88 = pArg1->nD4;
    pArg1->n8C = (int)(pArg1->nD8 / (unsigned long long)pArg1->nD4);
    pArg1->n90 = pArg1->nD4;
    pArg1->n40 = pArg3->n18;
    *(Object_143287370_4*)&pArg1->pE0 = *(Object_143287370_4*)&pArg3->p28;
    if (pArg3->n19)
    {
        sub_00000001432882F0(&pArg1->nC0, 8);
    }
    return pArg1;
}
