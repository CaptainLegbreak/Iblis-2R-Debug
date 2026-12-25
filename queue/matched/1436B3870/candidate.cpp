// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436B3870)(int, int);
struct Object_1436B3870;
struct Object_1436B3870_1;
struct Object_1436B3870_2;
struct Object_1436B3870_3;
struct Object_1436B3870_3
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
};
struct Object_1436B3870_2
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
    char _unk0x98[0x350];
    Object_1436B3870_3* p3E8;               // 0x3E8
    char _unk0x3F0[0xA0];
    void* p490;                             // 0x490
};
struct Object_1436B3870_1
{
    char _unk0x00[0x1B8];
    Object_1436B3870* p1B8;                 // 0x1B8
    char _unk0x1C0[0x3B4];
    int n574;                               // 0x574
};
struct Object_1436B3870
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

extern Fn_1436B3870 g_0000000149ADA090;   // 0x0000000149ADA090
extern char g_0000000149ADF490[];   // 0x0000000149ADF490
void sub_000000014367F750(void*, void*);   // 0x000000014367F750
void sub_0000000143694BA0(void*, void*, ...);   // 0x0000000143694BA0

// 0x00000001436B3870
int sub_00000001436B3870(Object_1436B3870_1* pArg1, Object_1436B3870_2* pArg2)
{
    do
    {
    } while (0);
    Object_1436B3870* pLocal1 = (Object_1436B3870*)g_0000000149ADA090(1, 552);
    if (!pLocal1)
        return 27;
    sub_000000014367F750(&pLocal1->n20, pArg1);
    pArg1->p1B8 = pLocal1;
    if (pArg1->n574 == 30)
    {
        if (pArg2->p3E8->n84 & 1)
            pArg2->n94 = 5;
        else
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADF490);
            return 3;
        }
    }
    else if (!pArg2->p490)
    {
        do
        {
        } while (0);
    }
    return 0;
}
