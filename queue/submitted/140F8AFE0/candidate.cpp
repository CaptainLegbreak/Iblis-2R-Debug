// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8AFE0;
struct Object_140F8AFE0_1;
struct Object_140F8AFE0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_140F8AFE0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D93195[];   // 0x0000000145D93195
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_0000000140F899B0(void*, void*, void*, void*);   // 0x0000000140F899B0
void* sub_0000000140F89AB0(void*, void*);   // 0x0000000140F89AB0
void* sub_0000000140F8B750(void*, void*);   // 0x0000000140F8B750
bool sub_0000000140F8B810(void*);   // 0x0000000140F8B810
void* sub_0000000140F8BD20(void*, void*, void*);   // 0x0000000140F8BD20
void* sub_0000000140F8BF30(void*, void*);   // 0x0000000140F8BF30
void sub_0000000140F8C090(void*);   // 0x0000000140F8C090
void* sub_0000000140F8C290(void*, void*);   // 0x0000000140F8C290

// 0x0000000140F8AFE0
void* sub_0000000140F8AFE0(Object_140F8AFE0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140F89AB0(&nLocal3, sub_0000000140F8B750(pArg1, &nLocal2));
    sub_0000000140F8C090(pArg1);
    Object_140F8AFE0_1** pLocal4 = (Object_140F8AFE0_1**)sub_0000000140F8BF30(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_140F8AFE0_1** pLocal5 = (Object_140F8AFE0_1**)sub_0000000140F8BD20(pArg1, pLocal4, pArg2);
    Object_140F8AFE0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140F8AFE0_1*)sub_0000000140F8C290(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)264, pLocal6);
        void* pLocal8 = sub_000000014052E260(pArg2);
        Object_140F8AFE0_1* pLocal9 = *pLocal4;
        sub_0000000140F899B0(pLocal7, pLocal9, g_0000000145D93195, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140F8B810(pArg1);
    }
    return &pLocal6->nC0;
}
