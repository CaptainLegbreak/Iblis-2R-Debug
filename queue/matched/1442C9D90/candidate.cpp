// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C00D0;
struct Object_1442C9D90;
struct Object_1442C9D90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x15F];
    int n160;                               // 0x160
    int n164;                               // 0x164
    char _unk0x168[0x18];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x43A0];
    int n4528;                              // 0x4528
    int n452C;                              // 0x452C
};

extern char g_0000000149CAB250[];   // 0x0000000149CAB250
extern char g_0000000149CAB280[];   // 0x0000000149CAB280
extern char g_0000000149CAB298[];   // 0x0000000149CAB298
extern char g_0000000149CAB2B0[];   // 0x0000000149CAB2B0
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C00D0(Object_1442C00D0*);   // 0x00000001442C00D0
int sub_00000001442C0180(void*, int);   // 0x00000001442C0180

// 0x00000001442C9D90
void sub_00000001442C9D90(Object_1442C9D90* pArg1, Object_1442C00D0* pArg2)
{
    if (pArg1->n4528 >= 2)
        pArg1->n452C = sub_00000001442C00D0(pArg2) ? 12 : 10;
    else
        pArg1->n452C = 8;
    pArg1->n160 = sub_00000001442C0180(pArg2, 3);
    if (pArg1->n160 != 7)
    {
        pArg1->n164 = sub_00000001442C00D0(pArg2);
        if (pArg1->n4528 == 1 || pArg1->n4528 == 3)
        {
            pArg1->n180 = sub_00000001442C00D0(pArg2);
            pArg1->n184 = sub_00000001442C00D0(pArg2);
            if (pArg1->n180 == 1 && pArg1->n184 == 1)
                sub_00000001442AECE0(&pArg1->n00, 5, g_0000000149CAB250);
            if (sub_00000001442C00D0(pArg2))
                sub_00000001442AECE0(&pArg1->n00, 5, g_0000000149CAB280);
        }
        else
        {
            pArg1->n180 = 1;
            pArg1->n184 = 1;
        }
        return;
    }
    pArg1->n164 = 1;
    if (pArg1->n4528 == 1 || pArg1->n4528 == 3)
    {
        pArg1->n180 = 0;
        pArg1->n184 = 0;
        if (sub_00000001442C00D0(pArg2))
            sub_00000001442AECE0(&pArg1->n00, 5, g_0000000149CAB298);
        return;
    }
    sub_00000001442AECE0(&pArg1->n00, 5, g_0000000149CAB2B0);
}
