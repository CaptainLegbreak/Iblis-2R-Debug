// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14137AF00;
struct Object_14137AF00_1;
struct Object_14137AF00_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_14137AF00
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145E176C1[];   // 0x0000000145E176C1
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014117F020(void*, void*, void*, void*);   // 0x000000014117F020
void* sub_00000001410828D0(void*, void*);   // 0x00000001410828D0
void* sub_0000000140E6F330(void*, void*);   // 0x0000000140E6F330
void* sub_0000000141097980(void*, void*);   // 0x0000000141097980
bool sub_00000001413C7A10(void*);   // 0x00000001413C7A10
void* sub_00000001413C92D0(void*, void*, void*);   // 0x00000001413C92D0
void* sub_00000001413C99C0(void*, void*);   // 0x00000001413C99C0
void* sub_0000000140E6FAA0(void*, void*);   // 0x0000000140E6FAA0
void sub_00000001413CC640(void*);   // 0x00000001413CC640
void* sub_00000001413D0680(void*, void*);   // 0x00000001413D0680

// 0x000000014137AF00
void* sub_000000014137AF00(Object_14137AF00* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140E6FAA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001410828D0(&nLocal3, sub_0000000141097980(pArg1, &nLocal2));
    sub_00000001413CC640(pArg1);
    Object_14137AF00_1** pLocal4 = (Object_14137AF00_1**)sub_00000001413C99C0(pArg1, sub_0000000140E6F330(&nLocal1, pArg2));
    Object_14137AF00_1** pLocal5 = (Object_14137AF00_1**)sub_00000001413C92D0(pArg1, pLocal4, pArg2);
    Object_14137AF00_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14137AF00_1*)sub_00000001413D0680(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)200, pLocal6);
        sub_000000014117F020(pLocal7, *pLocal4, g_0000000145E176C1, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001413C7A10(pArg1);
    }
    return &pLocal6->nC0;
}
