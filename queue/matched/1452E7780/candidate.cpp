// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E7780;
struct Object_1452E7780_1;
struct Object_1452E7780_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_1452E7780
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001493C570F[];   // 0x00000001493C570F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001452E6C10(void*, void*, void*, void*);   // 0x00000001452E6C10
void* sub_00000001452E6CC0(void*, void*);   // 0x00000001452E6CC0
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_00000001452E8330(void*, void*);   // 0x00000001452E8330
bool sub_00000001452E8360(void*);   // 0x00000001452E8360
void* sub_00000001452E84F0(void*, void*, void*);   // 0x00000001452E84F0
void* sub_00000001452E85B0(void*, void*);   // 0x00000001452E85B0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_00000001452E8640(void*);   // 0x00000001452E8640
void* sub_00000001452E86E0(void*, void*);   // 0x00000001452E86E0

// 0x00000001452E7780
void* sub_00000001452E7780(Object_1452E7780* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001452E6CC0(&nLocal3, sub_00000001452E8330(pArg1, &nLocal2));
    sub_00000001452E8640(pArg1);
    Object_1452E7780_1** pLocal4 = (Object_1452E7780_1**)sub_00000001452E85B0(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1452E7780_1** pLocal5 = (Object_1452E7780_1**)sub_00000001452E84F0(pArg1, pLocal4, pArg2);
    Object_1452E7780_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1452E7780_1*)sub_00000001452E86E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)104, pLocal6);
        sub_00000001452E6C10(pLocal7, *pLocal4, g_00000001493C570F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001452E8360(pArg1);
    }
    return &pLocal6->nC0;
}
