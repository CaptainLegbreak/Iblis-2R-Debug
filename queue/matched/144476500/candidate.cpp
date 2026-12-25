// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144476500;
struct Object_144476500_1;
struct Object_1444C9300;
struct Object_144476500_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x887AF];
    void* pB15C0;                           // 0xB15C0
    char _unk0xB15C8[0xDE0];
    void* pB23A8;                           // 0xB23A8
    char _unk0xB23B0[0x20];
    Object_1444C9300* pB23D0;               // 0xB23D0
    char _unk0xB23D8[0x8];
    void* pB23E0;                           // 0xB23E0
};
struct Object_144476500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x35B];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern char g_0000000149CB7258[];   // 0x0000000149CB7258
extern char g_0000000149CB7288[];   // 0x0000000149CB7288
extern char g_0000000149CB72B0[];   // 0x0000000149CB72B0
extern char g_0000000149CB72D8[];   // 0x0000000149CB72D8
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720
void* sub_00000001444C9230(int, int);   // 0x00000001444C9230
void sub_00000001444C9300(Object_1444C9300*);   // 0x00000001444C9300

// 0x0000000144476500
void sub_0000000144476500(Object_144476500_1* pArg1)
{
    Object_144476500* pLocal1 = (Object_144476500*)(&pArg1->n28E10);
    sub_00000001442BA720(pArg1->pB23A8);
    do
    {
        pArg1->pB23A8 = sub_00000001442BA5D0((void*)(long long)(pLocal1->n35C * pLocal1->n364), (void*)1);
        if (!pArg1->pB23A8)
            sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7258);
    } while (0);
    if (pArg1->pB23D0)
        sub_00000001444C9300(pArg1->pB23D0);
    do
    {
        pArg1->pB23D0 = (Object_1444C9300*)sub_00000001444C9230(pLocal1->n35C, pLocal1->n364);
        if (!pArg1->pB23D0)
            sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7288);
    } while (0);
    sub_00000001442BA720(pArg1->pB23E0);
    do
    {
        pArg1->pB23E0 = sub_00000001442BA5D0((void*)(long long)(pLocal1->n35C * pLocal1->n364), (void*)1);
        if (!pArg1->pB23E0)
            sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB72B0);
    } while (0);
    sub_00000001442BA720(pArg1->pB15C0);
    do
    {
        pArg1->pB15C0 = sub_00000001442BA5D0((void*)(long long)(pLocal1->n35C * pLocal1->n364), (void*)1);
        if (!pArg1->pB15C0)
            sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB72D8);
    } while (0);
}
