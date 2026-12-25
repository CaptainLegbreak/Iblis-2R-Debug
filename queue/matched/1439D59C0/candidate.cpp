// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D59C0;
struct Object_1439D59C0_1;
struct Object_1439D59C0_2;
struct Object_1439D59C0_3;
struct Object_1439D59C0_4;
struct Object_1439D59C0_5;
struct Object_1439D59C0_6;
struct Object_1439D59C0_7;
struct Object_1439D59C0_8;
struct Object_1439D59C0_5
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
};
struct Object_1439D59C0
{
    char _unk0x00[0x8];
    Object_1439D59C0_5 a08[123];
    long long a3E0[123];
    long long a7B8[123];
    long long aB90[83];
    unsigned char nE28;                 // 0xE28
};
struct Object_1439D59C0_1
{
    void* p00;                          // 0x00
};
struct Object_1439D59C0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1439D59C0_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
};
struct Object_1439D59C0_4
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_1439D59C0_6
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_1439D59C0_7
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x6];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2];
    void* p10;                          // 0x10
};
struct Object_1439D59C0_8
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0
extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
extern char g_000000014B0E7F00[];   // 0x000000014B0E7F00
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
void* sub_00000001439D6090();   // 0x00000001439D6090
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001439D59C0
void sub_00000001439D59C0(Object_1439D59C0_2* pArg1)
{
    memset(pArg1, 0, 48);
    Object_1439D59C0* pLocal1 = (Object_1439D59C0*)sub_00000001439D6090();
    Object_1439D59C0_1* pLocal2 = (Object_1439D59C0_1*)sub_00000001439D5FF0(&pLocal1->nE28);
    while (pLocal2)
    {
        void* pLocal3 = pLocal2->p00;
        Object_1439D59C0_4* pLocal4 = (Object_1439D59C0_4*)((long long)pLocal2 & g_000000014B0E7EF0);
        pArg1->p18 = (char*)pArg1->p18 + ((Object_1439D59C0_3*)g_000000014B0E7F00)[pLocal4->n04].n00;
        pLocal2 = (Object_1439D59C0_1*)pLocal3;
    }
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < 123; ++nLocal5)
    {
        if (pLocal1->a08[nLocal5].n00)
        {
            pArg1->p00 = (char*)pArg1->p00 + pLocal1->a08[nLocal5].n00 * ((Object_1439D59C0_3*)g_000000014B0E7F00)[((Object_1439D59C0_6*)pLocal1->a3E0[nLocal5])->n04].n00;
        }
        Object_1439D59C0_7* pLocal6 = (Object_1439D59C0_7*)pLocal1->a7B8[nLocal5];
        while (pLocal6)
        {
            pArg1->p08 = (void*)(unsigned long long)(pLocal6->n0C * ((Object_1439D59C0_3*)g_000000014B0E7F00)[pLocal6->n04].n00);
            pLocal6 = (Object_1439D59C0_7*)pLocal6->p10;
        }
    }
    unsigned long long nLocal7 = 0;
    for (; nLocal7 < 32; ++nLocal7)
    {
        if (pLocal1->aB90[nLocal7])
        {
            pArg1->p10 = (void*)((unsigned long long)((Object_1439D59C0_8*)pLocal1->aB90[nLocal7])->n08 * (nLocal7 + 1) * *(long long*)&g_000000014B0E7EE0);
        }
    }
}
