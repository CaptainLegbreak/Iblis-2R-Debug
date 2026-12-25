// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315DDB0;
struct Object_14315DDB0_1;
struct Object_14315DDB0_2;
struct Object_14315DDB0_3;
struct Object_14315DDB0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_14315DDB0_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_14315DDB0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14315DDB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xDF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x57];
    unsigned char n200;                     // 0x200
};

extern char g_000000014B0783BC[];   // 0x000000014B0783BC
int sub_0000000141387E10(void*);   // 0x0000000141387E10
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void* sub_00000001430DC480(void*);   // 0x00000001430DC480
void* sub_00000001430DD030(void*);   // 0x00000001430DD030
void* sub_0000000143164CF0(void*);   // 0x0000000143164CF0
void* sub_0000000143164E70(void*);   // 0x0000000143164E70
void sub_0000000143164FC0(void*);   // 0x0000000143164FC0
void sub_0000000143165020(void*);   // 0x0000000143165020
void* sub_0000000143165130(void*);   // 0x0000000143165130
void* sub_00000001431652B0(void*);   // 0x00000001431652B0

// 0x000000014315DDB0
void sub_000000014315DDB0(Object_14315DDB0* pArg1, Object_14315DDB0_2* pArg2)
{
    sub_0000000141387E10(g_000000014B0783BC);
    void* pLocal1 = &pArg1->nF8;
    Object_14315DDB0_1* pLocal2 = (Object_14315DDB0_1*)sub_0000000143164CF0(pLocal1);
    for (Object_14315DDB0_1* pLocal3 = (Object_14315DDB0_1*)sub_0000000143165130(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14315DDB0_1* pLocal4 = pLocal2;
        sub_0000000142E77DB0(&pArg2->n348, pLocal4->p08);
    }
    sub_0000000143164FC0(&pArg1->nF8);
    void* pLocal5 = &pArg1->n200;
    Object_14315DDB0_3* pLocal6 = (Object_14315DDB0_3*)sub_0000000143164E70(pLocal5);
    for (Object_14315DDB0_3* pLocal7 = (Object_14315DDB0_3*)sub_00000001431652B0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_14315DDB0_3* pLocal8 = pLocal6;
        void* pLocal9 = &pLocal8->n08;
        void** pLocal10 = (void**)sub_00000001430DC480(pLocal9);
        for (void** pLocal11 = (void**)sub_00000001430DD030(pLocal9); pLocal10 != pLocal11; ++pLocal10)
        {
            void** pLocal12 = pLocal10;
            void* pLocal13 = &pArg2->n348;
            sub_0000000142EC01D0(pLocal13, *pLocal12);
        }
    }
    void* pLocal14;
    sub_0000000142C86F30(&pLocal14, nullptr);
    sub_0000000142CA1670(&pArg1->n08, &pLocal14);
    sub_0000000142B6E870(&pLocal14);
    void* pLocal15;
    sub_0000000142C86F30(&pLocal15, nullptr);
    sub_0000000142CA1670(&pArg1->n18, &pLocal15);
    sub_0000000142B6E870(&pLocal15);
    void* pLocal16;
    sub_0000000142C86F30(&pLocal16, nullptr);
    sub_0000000142CA1670(&pArg1->n10, &pLocal16);
    sub_0000000142B6E870(&pLocal16);
    sub_0000000143165020(&pArg1->n150);
    sub_0000000143165020(&pArg1->n1A8);
}
