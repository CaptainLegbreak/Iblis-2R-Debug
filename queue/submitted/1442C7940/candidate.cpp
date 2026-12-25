// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C7940;
struct Object_1442C7940_1;
struct Object_1442C7940_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1442C7940
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x197];
    Object_1442C7940_1* p198;               // 0x198
    char _unk0x1A0[0x1BC];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

extern char g_0000000149CAAAF0[];   // 0x0000000149CAAAF0
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442C7940
void sub_00000001442C7940(Object_1442C7940* pArg1)
{
    sub_00000001442BA720(pArg1->p198->p08);
    pArg1->p198->n10 = pArg1->n35C;
    pArg1->p198->n14 = pArg1->n364;
    do
    {
        pArg1->p198->p08 = sub_00000001442BA5D0((void*)(long long)(pArg1->n35C * pArg1->n364), (void*)12);
        if (!pArg1->p198->p08)
            sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CAAAF0);
    } while (0);
}
