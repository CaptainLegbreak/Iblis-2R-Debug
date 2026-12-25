// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416E0030;
struct Object_1416E0030_1;
struct Object_1416E0030_1
{
    char _unk0x00[0x14];
    unsigned char nC0;                      // 0x14
};
struct Object_1416E0030
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145FCD625[];   // 0x0000000145FCD625
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001416DA290(void*, void*, void*, void*);   // 0x00000001416DA290
void* sub_00000001416DA440(void*, void*);   // 0x00000001416DA440
void* sub_00000001416E2B30(void*, void*);   // 0x00000001416E2B30
void* sub_00000001416E2EA0(void*, void*);   // 0x00000001416E2EA0
bool sub_00000001416E34D0(void*);   // 0x00000001416E34D0
void* sub_00000001416E4260(void*, void*, void*);   // 0x00000001416E4260
void* sub_00000001416E46B0(void*, void*);   // 0x00000001416E46B0
void* sub_00000001416E4E40(void*, void*);   // 0x00000001416E4E40
void sub_00000001416E5260(void*);   // 0x00000001416E5260
void* sub_00000001416E5AA0(void*, void*);   // 0x00000001416E5AA0

// 0x00000001416E0030
void* sub_00000001416E0030(Object_1416E0030* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001416E4E40(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001416DA440(&nLocal3, sub_00000001416E2EA0(pArg1, &nLocal2));
    sub_00000001416E5260(pArg1);
    Object_1416E0030_1** pLocal4 = (Object_1416E0030_1**)sub_00000001416E46B0(pArg1, sub_00000001416E2B30(&nLocal1, pArg2));
    Object_1416E0030_1** pLocal5 = (Object_1416E0030_1**)sub_00000001416E4260(pArg1, pLocal4, pArg2);
    Object_1416E0030_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1416E0030_1*)sub_00000001416E5AA0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal6);
        sub_00000001416DA290(pLocal7, *pLocal4, g_0000000145FCD625, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001416E34D0(pArg1);
    }
    return &pLocal6->nC0;
}
