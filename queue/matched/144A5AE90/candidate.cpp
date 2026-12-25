// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5AE90;
struct Object_144A5AE90_1;
struct Object_144A5AE90_1
{
    char _unk0x00[0x48];
    unsigned char nC0;                      // 0x48
};
struct Object_144A5AE90
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149055C90[];   // 0x0000000149055C90
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A59B20(void*, void*, void*, void*);   // 0x0000000144A59B20
void* sub_0000000144A59CF0(void*, void*);   // 0x0000000144A59CF0
void* sub_0000000144A5BB00(void*, void*);   // 0x0000000144A5BB00
void* sub_0000000144A5CC40(void*, void*);   // 0x0000000144A5CC40
bool sub_0000000144A5CCA0(void*);   // 0x0000000144A5CCA0
void* sub_0000000144A5D140(void*, void*, void*);   // 0x0000000144A5D140
void* sub_0000000144A5D380(void*, void*);   // 0x0000000144A5D380
void* sub_0000000144A5D620(void*, void*);   // 0x0000000144A5D620
void sub_0000000144A5D6E0(void*);   // 0x0000000144A5D6E0
void* sub_0000000144A5D9A0(void*, void*);   // 0x0000000144A5D9A0

// 0x0000000144A5AE90
void* sub_0000000144A5AE90(Object_144A5AE90* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000144A5D620(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144A59CF0(&nLocal3, sub_0000000144A5CC40(pArg1, &nLocal2));
    sub_0000000144A5D6E0(pArg1);
    Object_144A5AE90_1** pLocal4 = (Object_144A5AE90_1**)sub_0000000144A5D380(pArg1, sub_0000000144A5BB00(&nLocal1, pArg2));
    Object_144A5AE90_1** pLocal5 = (Object_144A5AE90_1**)sub_0000000144A5D140(pArg1, pLocal4, pArg2);
    Object_144A5AE90_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144A5AE90_1*)sub_0000000144A5D9A0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)80, pLocal6);
        sub_0000000144A59B20(pLocal7, *pLocal4, g_0000000149055C90, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144A5CCA0(pArg1);
    }
    return &pLocal6->nC0;
}
