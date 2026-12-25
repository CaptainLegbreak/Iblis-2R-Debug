// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B6FB0;
struct Object_1451B6FB0_1;
struct Object_1451B6FB0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_1451B6FB0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149397212[];   // 0x0000000149397212
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001451B0900(void*, void*, void*, void*);   // 0x00000001451B0900
void* sub_00000001451B0E70(void*, void*);   // 0x00000001451B0E70
void* sub_000000014040EF10(void*, void*);   // 0x000000014040EF10
// iblis: differs its verified name or types are not declared in this unit
void* sub_00000001451C4F10(void*, void*);   // 0x00000001451C4F10
bool sub_00000001451C50F0(void*);   // 0x00000001451C50F0
void* sub_00000001451C5CD0(void*, void*, void*);   // 0x00000001451C5CD0
void* sub_00000001451C6180(void*, void*);   // 0x00000001451C6180
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void sub_00000001451C6480(void*);   // 0x00000001451C6480
void* sub_00000001451C6980(void*, void*);   // 0x00000001451C6980

// 0x00000001451B6FB0
void* sub_00000001451B6FB0(Object_1451B6FB0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001451B0E70(&nLocal3, sub_00000001451C4F10(pArg1, &nLocal2));
    sub_00000001451C6480(pArg1);
    Object_1451B6FB0_1** pLocal4 = (Object_1451B6FB0_1**)sub_00000001451C6180(pArg1, sub_000000014040EF10(&nLocal1, pArg2));
    Object_1451B6FB0_1** pLocal5 = (Object_1451B6FB0_1**)sub_00000001451C5CD0(pArg1, pLocal4, pArg2);
    Object_1451B6FB0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1451B6FB0_1*)sub_00000001451C6980(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)72, pLocal6);
        sub_00000001451B0900(pLocal7, *pLocal4, g_0000000149397212, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001451C50F0(pArg1);
    }
    return &pLocal6->nC0;
}
