// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145194A60;
struct Object_145194A60_1;
struct Object_145194A60_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_145194A60
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001493945E6[];   // 0x00000001493945E6
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014518AEF0(void*, void*, void*, void*);   // 0x000000014518AEF0
void* sub_000000014518B2B0(void*, void*);   // 0x000000014518B2B0
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_000000014519AD10(void*, void*);   // 0x000000014519AD10
bool sub_000000014519B160(void*);   // 0x000000014519B160
void* sub_000000014519BBE0(void*, void*, void*);   // 0x000000014519BBE0
void* sub_000000014519C030(void*, void*);   // 0x000000014519C030
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_000000014519C3B0(void*);   // 0x000000014519C3B0
void* sub_000000014519C790(void*, void*);   // 0x000000014519C790

// 0x0000000145194A60
void* sub_0000000145194A60(Object_145194A60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014518B2B0(&nLocal3, sub_000000014519AD10(pArg1, &nLocal2));
    sub_000000014519C3B0(pArg1);
    Object_145194A60_1** pLocal4 = (Object_145194A60_1**)sub_000000014519C030(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_145194A60_1** pLocal5 = (Object_145194A60_1**)sub_000000014519BBE0(pArg1, pLocal4, pArg2);
    Object_145194A60_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_145194A60_1*)sub_000000014519C790(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)112, pLocal6);
        sub_000000014518AEF0(pLocal7, *pLocal4, g_00000001493945E6, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014519B160(pArg1);
    }
    return &pLocal6->nC0;
}
