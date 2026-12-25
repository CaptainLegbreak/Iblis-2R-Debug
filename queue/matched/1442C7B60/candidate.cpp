// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C7B60;
struct Object_1442C7B60_1;
struct Object_1443A7820;
struct Object_1443A7820_1;
struct Object_1442C7B60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x15F];
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    char _unk0x178[0x8];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x1A8];
    int n330;                               // 0x330
    char _unk0x334[0x41F8];
    int n452C;                              // 0x452C
    char _unk0x4530[0x14];
    int n4544;                              // 0x4544
    char _unk0x4548[0x30];
    Object_1442C7B60* p4578;                // 0x4578
};
struct Object_1442C7B60
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x20];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x77];
};

extern char g_0000000149CAAB40[];   // 0x0000000149CAAB40
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C1410(void*);   // 0x00000001442C1410
int sub_00000001442C1440(void*);   // 0x00000001442C1440
void* sub_00000001442C2200(void*);   // 0x00000001442C2200
void sub_00000001442C2910(void*, void*, void*);   // 0x00000001442C2910
void sub_00000001442C78C0(void*, void*);   // 0x00000001442C78C0
void sub_00000001442C7A10(void*, int, int);   // 0x00000001442C7A10
int sub_00000001443A7820(Object_1443A7820*, int, int, int, int, int, int, Object_1443A7820_1*, int(*)(void*,void*,void*), void*);   // 0x00000001443A7820

// 0x00000001442C7B60
void sub_00000001442C7B60(Object_1442C7B60_1* pArg1, void* pArg2)
{
    Object_1442C7B60* pLocal1 = pArg1->p4578;
    int nLocal2;
    int nLocal3;
    sub_00000001442C2910(pArg2, &nLocal2, &nLocal3);
    sub_00000001442C7A10(pArg1, nLocal2, nLocal3);
    sub_00000001442C78C0(pArg1, pArg2);
    sub_00000001442C1410(pLocal1);
    Object_1443A7820_1* pLocal4 = (Object_1443A7820_1*)(&pLocal1[pArg1->n330].n58);
    if (sub_00000001443A7820((Object_1443A7820*)sub_00000001442C2200(pArg1), pArg1->n168, pArg1->n16C, pArg1->n180, pArg1->n184, 32, pArg1->n4544, pLocal4, (int(*)(void*,void*,void*))pLocal1->p30, pLocal1->p28))
    {
        sub_00000001442C1440(pLocal1);
        sub_00000001442AECE0(&pArg1->n00, 2, g_0000000149CAAB40);
    }
    sub_00000001442C1440(pLocal1);
    (&pLocal1[pArg1->n330] + 1)->n0C = pArg1->n180;
    (&pLocal1[pArg1->n330] + 1)->n10 = pArg1->n184;
    (&pLocal1[pArg1->n330] + 1)->n14 = pArg1->n452C;
    (&pLocal1[pArg1->n330] + 1)->n18 = pArg1->n160;
    (&pLocal1[pArg1->n330] + 1)->n1C = pArg1->n164;
    (&pLocal1[pArg1->n330] + 1)->n20 = pArg1->n170;
    (&pLocal1[pArg1->n330] + 1)->n24 = pArg1->n174;
}
