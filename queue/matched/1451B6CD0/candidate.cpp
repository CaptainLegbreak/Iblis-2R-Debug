// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B6CD0;
struct Object_1451B6CD0_1;
struct Object_1451B6CD0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1451B6CD0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149397212[];   // 0x0000000149397212
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_00000001404AC610(void*, void*);   // 0x00000001404AC610
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
void* sub_00000001451B0B60(void*, void*, void*, void*);   // 0x00000001451B0B60
void* sub_00000001451B0E30(void*, void*);   // 0x00000001451B0E30
void* sub_00000001451C4EE0(void*, void*);   // 0x00000001451C4EE0
bool sub_00000001451C5090(void*);   // 0x00000001451C5090
void* sub_00000001451C5C10(void*, void*, void*);   // 0x00000001451C5C10
void* sub_00000001451C60F0(void*, void*);   // 0x00000001451C60F0
void sub_00000001451C6440(void*);   // 0x00000001451C6440
void* sub_00000001451C6920(void*, void*);   // 0x00000001451C6920

// 0x00000001451B6CD0
void* sub_00000001451B6CD0(Object_1451B6CD0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001451B0E30(&nLocal3, sub_00000001451C4EE0(pArg1, &nLocal2));
    sub_00000001451C6440(pArg1);
    Object_1451B6CD0_1** pLocal4 = (Object_1451B6CD0_1**)sub_00000001451C60F0(pArg1, sub_000000014040EF10(&nLocal1, (void**)pArg2));
    Object_1451B6CD0_1** pLocal5 = (Object_1451B6CD0_1**)sub_00000001451C5C10(pArg1, pLocal4, pArg2);
    Object_1451B6CD0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1451B6CD0_1*)sub_00000001451C6920(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)312, pLocal6);
        void* pLocal8 = sub_0000000140600BB0(pArg2);
        Object_1451B6CD0_1* pLocal9 = *pLocal4;
        sub_00000001451B0B60(pLocal7, pLocal9, g_0000000149397212, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001451C5090(pArg1);
    }
    return &pLocal6->n10;
}
