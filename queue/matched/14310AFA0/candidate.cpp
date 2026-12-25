// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14310AFA0;
struct Object_14310AFA0_1;
struct Object_14310AFA0_2;
struct Object_14310D280;
struct Object_14310D280_Arg3;
struct Object_14310D280_Arg3
{
    char _unk0x00[0x10];
};
struct Object_14310AFA0_2
{
    void* _unk0x00[2];
};
struct Object_14310AFA0_1
{
    void* _unk0x00[2];
};
struct Object_14310AFA0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};

void* sub_000000014310D280(Object_14310D280*, Object_14310D280*, Object_14310D280_Arg3);   // 0x000000014310D280
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014310D420(void*, void*, void*);   // 0x000000014310D420
void* sub_000000014310DEF0(void*);   // 0x000000014310DEF0
void* sub_000000014310DFB0(void*);   // 0x000000014310DFB0
void* sub_000000014310DFD0(void*, void*, void*);   // 0x000000014310DFD0

// 0x000000014310AFA0
void* sub_000000014310AFA0(Object_14310AFA0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->nF8;
    void* pLocal2 = sub_000000014310DFB0(&pArg1->nF8);
    Object_14310AFA0_1 tLocal3;
    Object_14310AFA0_2 tLocal4;
    tLocal4 = *(Object_14310AFA0_2*)sub_000000014310D420(&tLocal3, pArg1, &nArg2);
    Object_14310AFA0_2 tLocal5;
    tLocal5 = tLocal4;
    Object_14310D280* pLocal6 = (Object_14310D280*)sub_000000014310DFB0(&pArg1->nF8);
    Object_14310D280* pLocal7 = (Object_14310D280*)sub_000000014310DEF0(&pArg1->nF8);
    void* pLocal8 = sub_000000014310D280(pLocal7, pLocal6, *(Object_14310D280_Arg3*)(&tLocal5));
    return sub_000000014310DFD0(pLocal1, pLocal8, pLocal2);
}
