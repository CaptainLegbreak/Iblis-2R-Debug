// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8AE60;
struct Object_140F8AE60_1;
struct Object_140F8AE60_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_140F8AE60
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D93195[];   // 0x0000000145D93195
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_0000000140F89910(void*, void*, void*, void*);   // 0x0000000140F89910
void* sub_0000000140F89A70(void*, void*);   // 0x0000000140F89A70
void* sub_0000000140F8B720(void*, void*);   // 0x0000000140F8B720
bool sub_0000000140F8B7B0(void*);   // 0x0000000140F8B7B0
void* sub_0000000140F8BC60(void*, void*, void*);   // 0x0000000140F8BC60
void* sub_0000000140F8BEA0(void*, void*);   // 0x0000000140F8BEA0
void sub_0000000140F8C050(void*);   // 0x0000000140F8C050
void* sub_0000000140F8C230(void*, void*);   // 0x0000000140F8C230

// 0x0000000140F8AE60
void* sub_0000000140F8AE60(Object_140F8AE60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140F89A70(&nLocal3, sub_0000000140F8B720(pArg1, &nLocal2));
    sub_0000000140F8C050(pArg1);
    Object_140F8AE60_1** pLocal4 = (Object_140F8AE60_1**)sub_0000000140F8BEA0(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_140F8AE60_1** pLocal5 = (Object_140F8AE60_1**)sub_0000000140F8BC60(pArg1, pLocal4, pArg2);
    Object_140F8AE60_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140F8AE60_1*)sub_0000000140F8C230(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)216, pLocal6);
        void* pLocal8 = sub_000000014052E260(pArg2);
        Object_140F8AE60_1* pLocal9 = *pLocal4;
        sub_0000000140F89910(pLocal7, pLocal9, g_0000000145D93195, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140F8B7B0(pArg1);
    }
    return &pLocal6->nC0;
}
