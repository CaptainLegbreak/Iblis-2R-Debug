// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF7750;
struct Object_143CF7750_1;
struct Object_143CF7750_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_143CF7750
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001485D8ACF[];   // 0x00000001485D8ACF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143CEABD0(void*, void*, void*, void*);   // 0x0000000143CEABD0
void* sub_0000000143CA68D0(void*, void*);   // 0x0000000143CA68D0
void* sub_000000014040EF10(void*, void*);   // 0x000000014040EF10
// iblis: differs its verified name or types are not declared in this unit
void* sub_0000000143CB0030(void*, void*);   // 0x0000000143CB0030
bool sub_0000000143CFF2A0(void*);   // 0x0000000143CFF2A0
void* sub_0000000143CFF540(void*, void*, void*);   // 0x0000000143CFF540
void* sub_0000000143CFF720(void*, void*);   // 0x0000000143CFF720
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void sub_0000000143CFFB70(void*);   // 0x0000000143CFFB70
void* sub_0000000143CFFE70(void*, void*);   // 0x0000000143CFFE70

// 0x0000000143CF7750
void* sub_0000000143CF7750(Object_143CF7750* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143CA68D0(&nLocal3, sub_0000000143CB0030(pArg1, &nLocal2));
    sub_0000000143CFFB70(pArg1);
    Object_143CF7750_1** pLocal4 = (Object_143CF7750_1**)sub_0000000143CFF720(pArg1, sub_000000014040EF10(&nLocal1, pArg2));
    Object_143CF7750_1** pLocal5 = (Object_143CF7750_1**)sub_0000000143CFF540(pArg1, pLocal4, pArg2);
    Object_143CF7750_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_143CF7750_1*)sub_0000000143CFFE70(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)296, pLocal6);
        sub_0000000143CEABD0(pLocal7, *pLocal4, g_00000001485D8ACF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000143CFF2A0(pArg1);
    }
    return &pLocal6->nC0;
}
