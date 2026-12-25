// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC04E0;
struct Object_143CC04E0_1;
struct Object_143CC04E0_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_143CC04E0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001485CAE8F[];   // 0x00000001485CAE8F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143CBB9D0(void*, void*, void*, void*);   // 0x0000000143CBB9D0
void* sub_0000000143CA6710(void*, void*);   // 0x0000000143CA6710
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000143CAFEE0(void*, void*);   // 0x0000000143CAFEE0
bool sub_0000000143CC3430(void*);   // 0x0000000143CC3430
void* sub_0000000143CC3610(void*, void*, void*);   // 0x0000000143CC3610
void* sub_0000000143CC37F0(void*, void*);   // 0x0000000143CC37F0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_0000000143CC3A70(void*);   // 0x0000000143CC3A70
void* sub_0000000143CC3EE0(void*, void*);   // 0x0000000143CC3EE0

// 0x0000000143CC04E0
void* sub_0000000143CC04E0(Object_143CC04E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143CA6710(&nLocal3, sub_0000000143CAFEE0(pArg1, &nLocal2));
    sub_0000000143CC3A70(pArg1);
    Object_143CC04E0_1** pLocal4 = (Object_143CC04E0_1**)sub_0000000143CC37F0(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_143CC04E0_1** pLocal5 = (Object_143CC04E0_1**)sub_0000000143CC3610(pArg1, pLocal4, pArg2);
    Object_143CC04E0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_143CC04E0_1*)sub_0000000143CC3EE0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)72, pLocal6);
        sub_0000000143CBB9D0(pLocal7, *pLocal4, g_00000001485CAE8F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000143CC3430(pArg1);
    }
    return &pLocal6->nC0;
}
