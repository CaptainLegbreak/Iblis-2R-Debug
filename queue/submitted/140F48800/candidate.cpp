// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F48800;
struct Object_140F48800_1;
struct Object_140F48800_1
{
    char _unk0x00[0x18];
    unsigned char nC0;                      // 0x18
};
struct Object_140F48800
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D82F01[];   // 0x0000000145D82F01
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F46F40(void*, void*, void*, void*);   // 0x0000000140F46F40
void* sub_0000000140F47070(void*, void*);   // 0x0000000140F47070
void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_0000000140F491A0(void*, void*);   // 0x0000000140F491A0
bool sub_0000000140F49230(void*);   // 0x0000000140F49230
void* sub_0000000140F49680(void*, void*, void*);   // 0x0000000140F49680
void* sub_0000000140F497D0(void*, void*);   // 0x0000000140F497D0
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0
void sub_0000000140F49B70(void*);   // 0x0000000140F49B70
void* sub_0000000140F49DB0(void*, void*);   // 0x0000000140F49DB0

// 0x0000000140F48800
void* sub_0000000140F48800(Object_140F48800* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140F47070(&nLocal3, sub_0000000140F491A0(pArg1, &nLocal2));
    sub_0000000140F49B70(pArg1);
    Object_140F48800_1** pLocal4 = (Object_140F48800_1**)sub_0000000140F497D0(pArg1, sub_000000014038C140(&nLocal1, pArg2));
    Object_140F48800_1** pLocal5 = (Object_140F48800_1**)sub_0000000140F49680(pArg1, pLocal4, pArg2);
    Object_140F48800_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140F48800_1*)sub_0000000140F49DB0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)48, pLocal6);
        sub_0000000140F46F40(pLocal7, *pLocal4, g_0000000145D82F01, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140F49230(pArg1);
    }
    return &pLocal6->nC0;
}
