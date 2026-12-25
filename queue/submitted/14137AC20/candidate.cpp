// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14137AC20;
struct Object_14137AC20_1;
struct Object_14137AC20_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_14137AC20
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145E176C1[];   // 0x0000000145E176C1
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014117EF90(void*, void*, void*, void*);   // 0x000000014117EF90
void* sub_0000000141082890(void*, void*);   // 0x0000000141082890
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_0000000141097950(void*, void*);   // 0x0000000141097950
bool sub_00000001413C78F0(void*);   // 0x00000001413C78F0
void* sub_00000001413C9090(void*, void*, void*);   // 0x00000001413C9090
void* sub_00000001413C9810(void*, void*);   // 0x00000001413C9810
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void sub_00000001413CC580(void*);   // 0x00000001413CC580
void* sub_00000001413D0560(void*, void*);   // 0x00000001413D0560

// 0x000000014137AC20
void* sub_000000014137AC20(Object_14137AC20* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141082890(&nLocal3, sub_0000000141097950(pArg1, &nLocal2));
    sub_00000001413CC580(pArg1);
    Object_14137AC20_1** pLocal4 = (Object_14137AC20_1**)sub_00000001413C9810(pArg1, sub_00000001403ED120(&nLocal1, pArg2));
    Object_14137AC20_1** pLocal5 = (Object_14137AC20_1**)sub_00000001413C9090(pArg1, pLocal4, pArg2);
    Object_14137AC20_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14137AC20_1*)sub_00000001413D0560(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal6);
        sub_000000014117EF90(pLocal7, *pLocal4, g_0000000145E176C1, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001413C78F0(pArg1);
    }
    return &pLocal6->nC0;
}
