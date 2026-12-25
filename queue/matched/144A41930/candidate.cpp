// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A41930;
struct Object_144A41930_1;
struct Object_144A41930_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_144A41930
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149045340[];   // 0x0000000149045340
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144A40740(void*, void*, void*, void*);   // 0x0000000144A40740
void* sub_0000000144A40910(void*, void*);   // 0x0000000144A40910
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000144A42470(void*, void*);   // 0x0000000144A42470
bool sub_0000000144A42500(void*);   // 0x0000000144A42500
void* sub_0000000144A42A30(void*, void*, void*);   // 0x0000000144A42A30
void* sub_0000000144A42C70(void*, void*);   // 0x0000000144A42C70
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_0000000144A42EA0(void*);   // 0x0000000144A42EA0
void* sub_0000000144A43080(void*, void*);   // 0x0000000144A43080

// 0x0000000144A41930
void* sub_0000000144A41930(Object_144A41930* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144A40910(&nLocal3, sub_0000000144A42470(pArg1, &nLocal2));
    sub_0000000144A42EA0(pArg1);
    Object_144A41930_1** pLocal4 = (Object_144A41930_1**)sub_0000000144A42C70(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_144A41930_1** pLocal5 = (Object_144A41930_1**)sub_0000000144A42A30(pArg1, pLocal4, pArg2);
    Object_144A41930_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144A41930_1*)sub_0000000144A43080(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)120, pLocal6);
        sub_0000000144A40740(pLocal7, *pLocal4, g_0000000149045340, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144A42500(pArg1);
    }
    return &pLocal6->nC0;
}
