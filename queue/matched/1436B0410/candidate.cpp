// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436B0410)(void*);
struct Object_1436A4010_1;
struct Object_1436A4010_1
{
    char _unk0x00[0x338];
    long long n338;                         // 0x338
    char _unk0x340[0xE10];
    void* p1150;                            // 0x1150
    long long n1158;                        // 0x1158
    char _unk0x1160[0x10];
    long long n1170;                        // 0x1170
    char _unk0x1178[0xC8];
    void* p1240;                            // 0x1240
    char _unk0x1248[0x32];
    unsigned char n127A;                    // 0x127A
};

extern Fn_1436B0410 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADFAC4[];   // 0x0000000149ADFAC4
extern char g_0000000149ADFD78[];   // 0x0000000149ADFD78
extern char g_0000000149ADFD90[];   // 0x0000000149ADFD90
extern char g_0000000149ADFDA0[];   // 0x0000000149ADFDA0
extern char g_0000000149ADFDC8[];   // 0x0000000149ADFDC8
extern char g_0000000149ADFDF0[];   // 0x0000000149ADFDF0
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
void* sub_00000001436A4010(Object_1436A4010_1*, void*);   // 0x00000001436A4010

// 0x00000001436B0410
int sub_00000001436B0410(Object_1436A4010_1* pArg1, int nArg2)
{
    if (pArg1->n127A)
    {
        if ((nArg2 == 0 || nArg2 == 5) && !sub_00000001436A4010(pArg1, g_0000000149ADFAC4))
        {
            gpfn_00000001418A86E8(pArg1->p1240);
            pArg1->p1240 = sub_000000014369C950(g_0000000149ADFD78, pArg1->p1150);
        }
        else if ((nArg2 == 1 || nArg2 == 4) && !sub_00000001436A4010(pArg1, g_0000000149ADFD90))
        {
            gpfn_00000001418A86E8(pArg1->p1240);
            if (pArg1->n338 < 0)
                pArg1->p1240 = sub_000000014369C950(g_0000000149ADFDA0, pArg1->n1170 - 1, pArg1->n1170);
            else if (pArg1->n1158 != 0)
            {
                long long nLocal1 = pArg1->n1158 + pArg1->n1170;
                pArg1->p1240 = sub_000000014369C950(g_0000000149ADFDC8, pArg1->p1150, nLocal1 - 1, nLocal1);
            }
            else
                pArg1->p1240 = sub_000000014369C950(g_0000000149ADFDF0, pArg1->p1150, pArg1->n1170);
            if (!pArg1->p1240)
                return 27;
        }
    }
    return 0;
}
