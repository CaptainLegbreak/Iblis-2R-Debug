// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5AFF0;
struct Object_144A5AFF0_1;
struct Object_144A5AFF0_1
{
    char _unk0x00[0x50];
    unsigned char nC0;                      // 0x50
};
struct Object_144A5AFF0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149055C90[];   // 0x0000000149055C90
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A59BB0(void*, void*, void*, void*);   // 0x0000000144A59BB0
void* sub_0000000144A59D30(void*, void*);   // 0x0000000144A59D30
void* sub_0000000144A5BB60(void*, void*);   // 0x0000000144A5BB60
void* sub_0000000144A5CC70(void*, void*);   // 0x0000000144A5CC70
bool sub_0000000144A5CD00(void*);   // 0x0000000144A5CD00
void* sub_0000000144A5D200(void*, void*, void*);   // 0x0000000144A5D200
void* sub_0000000144A5D410(void*, void*);   // 0x0000000144A5D410
void* sub_0000000144A5D660(void*, void*);   // 0x0000000144A5D660
void sub_0000000144A5D720(void*);   // 0x0000000144A5D720
void* sub_0000000144A5DA00(void*, void*);   // 0x0000000144A5DA00

// 0x0000000144A5AFF0
void* sub_0000000144A5AFF0(Object_144A5AFF0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000144A5D660(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144A59D30(&nLocal3, sub_0000000144A5CC70(pArg1, &nLocal2));
    sub_0000000144A5D720(pArg1);
    Object_144A5AFF0_1** pLocal4 = (Object_144A5AFF0_1**)sub_0000000144A5D410(pArg1, sub_0000000144A5BB60(&nLocal1, pArg2));
    Object_144A5AFF0_1** pLocal5 = (Object_144A5AFF0_1**)sub_0000000144A5D200(pArg1, pLocal4, pArg2);
    Object_144A5AFF0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144A5AFF0_1*)sub_0000000144A5DA00(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)88, pLocal6);
        sub_0000000144A59BB0(pLocal7, *pLocal4, g_0000000149055C90, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144A5CD00(pArg1);
    }
    return &pLocal6->nC0;
}
