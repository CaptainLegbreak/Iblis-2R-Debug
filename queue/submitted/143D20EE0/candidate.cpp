// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D20EE0;
struct Object_143D20EE0_1;
struct Object_143D20EE0_2;
struct Object_143D20EE0_3;
struct Object_143D20EE0
{
    char _unk0x00[0x507F98];
    unsigned char n507F98;              // 0x507F98
};
struct Object_143D20EE0_1
{
    char _unk0x00[0x128];
    unsigned char n128;                 // 0x128
};
struct Object_143D20EE0_2
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_143D20EE0_3
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};

extern char g_0000000149C7AA3C[];   // 0x0000000149C7AA3C
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014102C6F0(void*);   // 0x000000014102C6F0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_00000001437020D0(void*, void*);   // 0x00000001437020D0
void* sub_0000000143C85190(void*);   // 0x0000000143C85190
void* sub_0000000143D4C070(void*);   // 0x0000000143D4C070

// 0x0000000143D20EE0
void sub_0000000143D20EE0(Object_143D20EE0* pArg1)
{
    void* aLocal2[] = { (void*)"Presence Request", (void*)"Message Resolutions", (void*)"Channel Creation", (void*)"Notification", (void*)"Leaderboard", (void*)"Network State Manager" };
    if (sub_0000000142959C00_CollapsingHeader("Backend Debug Event Filtering", 32))
    {
        unsigned long long nLocal1 = 0;
        for (; nLocal1 < 6; ++nLocal1)
        {
            sub_000000014294F280(aLocal2[nLocal1], (bool*)((long long)g_0000000149C7AA3C + nLocal1));
        }
    }
    void* pLocal3 = &pArg1->n507F98;
    Object_143D20EE0_1* pLocal4 = (Object_143D20EE0_1*)sub_0000000143C85190(pLocal3);
    void* pLocal5 = sub_0000000143D4C070(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143D20EE0_1*)(&pLocal4->n128))
    {
        Object_143D20EE0_2* pLocal6 = (Object_143D20EE0_2*)pLocal4;
        if (((unsigned char*)g_0000000149C7AA3C)[pLocal6->n00])
        {
            void* pLocal7 = sub_000000014102C6F0(&pLocal6->n08);
            Object_143D20EE0_3 tLocal8;
            sub_00000001437020D0(pLocal7, &tLocal8);
            void* pLocal9 = c_str(&pLocal6->n10);
            void* pLocal10 = aLocal2[pLocal6->n00];
            sub_000000014294E2D0((void*)"%s [%02d-%02d-%02d-%02d] %s", pLocal10, tLocal8.n08, (unsigned short)tLocal8.n0A, (unsigned short)tLocal8.n0C, tLocal8.n0E, pLocal9);
        }
    }
}
