// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140427310;
struct Object_140427310_1;
struct Object_140427310_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_140427310
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145BE8A01[];   // 0x0000000145BE8A01
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404237C0(void*, void*, void*, void*);   // 0x00000001404237C0
void* sub_0000000140423AA0(void*, void*);   // 0x0000000140423AA0
void* sub_0000000140427C80(void*, void*);   // 0x0000000140427C80
void* sub_00000001404288C0(void*, void*);   // 0x00000001404288C0
bool sub_00000001404289B0(void*);   // 0x00000001404289B0
void* sub_0000000140429050(void*, void*, void*);   // 0x0000000140429050
void* sub_0000000140429430(void*, void*);   // 0x0000000140429430
void* sub_00000001404295D0(void*, void*);   // 0x00000001404295D0
void sub_0000000140429830(void*);   // 0x0000000140429830
void* sub_0000000140429B40(void*, void*);   // 0x0000000140429B40

// 0x0000000140427310
void* sub_0000000140427310(Object_140427310* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404295D0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140423AA0(&nLocal3, sub_00000001404288C0(pArg1, &nLocal2));
    sub_0000000140429830(pArg1);
    Object_140427310_1** pLocal4 = (Object_140427310_1**)sub_0000000140429430(pArg1, sub_0000000140427C80(&nLocal1, pArg2));
    Object_140427310_1** pLocal5 = (Object_140427310_1**)sub_0000000140429050(pArg1, pLocal4, pArg2);
    Object_140427310_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140427310_1*)sub_0000000140429B40(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)16, pLocal6);
        sub_00000001404237C0(pLocal7, *pLocal4, g_0000000145BE8A01, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001404289B0(pArg1);
    }
    return &pLocal6->n0C;
}
