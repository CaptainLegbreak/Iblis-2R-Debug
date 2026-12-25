// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145013D20;
struct Object_145013D20_1;
struct Object_145013D20_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_145013D20
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149379ECF[];   // 0x0000000149379ECF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
void* sub_0000000144FC3C70(void*, void*, void*, void*);   // 0x0000000144FC3C70
void* sub_0000000144FC3F40(void*, void*);   // 0x0000000144FC3F40
void* sub_0000000145028EB0(void*, void*);   // 0x0000000145028EB0
bool sub_0000000145029030(void*);   // 0x0000000145029030
void* sub_0000000145029FE0(void*, void*, void*);   // 0x0000000145029FE0
void* sub_000000014502A4C0(void*, void*);   // 0x000000014502A4C0
void sub_000000014502AE20(void*);   // 0x000000014502AE20
void* sub_000000014502B580(void*, void*);   // 0x000000014502B580

// 0x0000000145013D20
void* sub_0000000145013D20(Object_145013D20* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144FC3F40(&nLocal3, sub_0000000145028EB0(pArg1, &nLocal2));
    sub_000000014502AE20(pArg1);
    Object_145013D20_1** pLocal4 = (Object_145013D20_1**)sub_000000014502A4C0(pArg1, sub_000000014040EF10(&nLocal1, (void**)pArg2));
    Object_145013D20_1** pLocal5 = (Object_145013D20_1**)sub_0000000145029FE0(pArg1, pLocal4, pArg2);
    Object_145013D20_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_145013D20_1*)sub_000000014502B580(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)24, pLocal6);
        void* pLocal8 = sub_0000000140600BB0(pArg2);
        Object_145013D20_1* pLocal9 = *pLocal4;
        sub_0000000144FC3C70(pLocal7, pLocal9, g_0000000149379ECF, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000145029030(pArg1);
    }
    return &pLocal6->n10;
}
