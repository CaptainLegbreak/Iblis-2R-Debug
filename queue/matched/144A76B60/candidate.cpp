// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A76B60;
struct Object_144A76B60_1;
struct Object_144A76B60_2;
struct Object_144A76B60_3;
struct Object_144A76B60_4;
struct Object_144A76B60_5;
struct Object_144A76B60_6;
struct Object_144A76B60_6
{
    char _unk0x00[0x28];
};
struct Object_144A76B60_5
{
    void* _unk0x00[8];
};
struct Object_144A76B60_4
{
    char _unk0x00[0x20];
};
struct Object_144A76B60_3
{
    char _unk0x00[0x28];
};
struct Object_144A76B60_2
{
    void* _unk0x00[8];
};
struct Object_144A76B60_1
{
    char _unk0x00[0x20];
};
struct Object_144A76B60
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    unsigned char n11C;                     // 0x11C
};

extern char g_000000014906323F[];   // 0x000000014906323F
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_0000000144A77E00(void*, void*, void*);   // 0x0000000144A77E00
void* sub_0000000144A797E0(void*, void*);   // 0x0000000144A797E0
void* sub_0000000144A7E710(void*, void*, void*, void*, void*);   // 0x0000000144A7E710
void* sub_0000000144A86000(void*, void*);   // 0x0000000144A86000
void* sub_0000000144A87070(void*, void*);   // 0x0000000144A87070
void* sub_0000000144C7E410(void*);   // 0x0000000144C7E410
void sub_0000000144C7E460(void*);   // 0x0000000144C7E460
void* sub_0000000144E71CF0(void*);   // 0x0000000144E71CF0
void sub_0000000144E71D40(void*);   // 0x0000000144E71D40
void sub_0000000144E75700(int, void*, void*, void*);   // 0x0000000144E75700
void sub_0000000144E79BC0(int, void*, void*, void*);   // 0x0000000144E79BC0

// 0x0000000144A76B60
void sub_0000000144A76B60(Object_144A76B60* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n11C)
    {
        Object_144A76B60_1 tLocal1;
        sub_0000000144C7E410(&tLocal1);
        sub_0000000144A87070(&tLocal1, pArg2);
        Object_144A76B60_2 tLocal2;
        Object_144A76B60_2* pLocal3 = &tLocal2;
        Object_144A76B60* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000144A77E00;
        Object_144A76B60_3 tLocal6;
        sub_0000000144A797E0(&tLocal6, sub_0000000144A7E710(pLocal3, &pLocal5, &pLocal4, g_000000014906323F, pArg3));
        sub_0000000144E79BC0(pArg1->n118, &tLocal1, &tLocal6, nullptr);
        sub_00000001447FF060(&tLocal6);
        sub_0000000144C7E460(&tLocal1);
        return;
    }
    Object_144A76B60_4 tLocal7;
    sub_0000000144E71CF0(&tLocal7);
    sub_0000000144A86000(&tLocal7, pArg2);
    Object_144A76B60_5 tLocal8;
    Object_144A76B60_5* pLocal9 = &tLocal8;
    Object_144A76B60* pLocal10 = pArg1;
    void* pLocal11 = (void*)sub_0000000144A77E00;
    Object_144A76B60_6 tLocal12;
    sub_0000000144A797E0(&tLocal12, sub_0000000144A7E710(pLocal9, &pLocal11, &pLocal10, g_000000014906323F, pArg3));
    sub_0000000144E75700(pArg1->n118, pArg4, &tLocal7, &tLocal12);
    sub_00000001447FF060(&tLocal12);
    sub_0000000144E71D40(&tLocal7);
}
