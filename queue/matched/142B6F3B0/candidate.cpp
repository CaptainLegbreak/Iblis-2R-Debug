// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6F3B0;
struct Object_142B6F3B0_1;
struct Object_142B6F3B0_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_142B6F3B0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000147948193[];   // 0x0000000147948193
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B69630(void*, void*, void*, void*);   // 0x0000000142B69630
void* sub_0000000142B698F0(void*, void*);   // 0x0000000142B698F0
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000142B72670(void*, void*);   // 0x0000000142B72670
bool sub_0000000142B727F0(void*);   // 0x0000000142B727F0
void* sub_0000000142B732C0(void*, void*, void*);   // 0x0000000142B732C0
void* sub_0000000142B735F0(void*, void*);   // 0x0000000142B735F0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_0000000142B73B10(void*);   // 0x0000000142B73B10
void* sub_0000000142B73FF0(void*, void*);   // 0x0000000142B73FF0

// 0x0000000142B6F3B0
void* sub_0000000142B6F3B0(Object_142B6F3B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142B698F0(&nLocal3, sub_0000000142B72670(pArg1, &nLocal2));
    sub_0000000142B73B10(pArg1);
    Object_142B6F3B0_1** pLocal4 = (Object_142B6F3B0_1**)sub_0000000142B735F0(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_142B6F3B0_1** pLocal5 = (Object_142B6F3B0_1**)sub_0000000142B732C0(pArg1, pLocal4, pArg2);
    Object_142B6F3B0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_142B6F3B0_1*)sub_0000000142B73FF0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal6);
        sub_0000000142B69630(pLocal7, *pLocal4, g_0000000147948193, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000142B727F0(pArg1);
    }
    return &pLocal6->nC0;
}
