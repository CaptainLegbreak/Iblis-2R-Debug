// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436A5110)(void*, int, int);
typedef int (*Fn_1436A5110_1)(void*, int, void*);
struct Object_143694BA0;
struct Object_1436A5110;
struct Object_1436A5110_1;
struct Object_1436A5110_1
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_1436A5110
{
    char _unk0x00[0x3B6];
    unsigned char n3B6;                     // 0x3B6
    char _unk0x3B7[0x31];
    Object_1436A5110_1* p3E8;               // 0x3E8
};
struct Object_143694BA0
{
    char _unk0x00[0x18];
    Object_1436A5110* p18;                  // 0x18
    char _unk0x20[0x144];
    int n164;                               // 0x164
    char _unk0x168[0x50];
    void** p1B8;                            // 0x1B8
    char _unk0x1C0[0x78];
    void* p238;                             // 0x238
    Fn_1436A5110 p240;                      // 0x240
    char _unk0x248[0x48];
    Fn_1436A5110_1 p290;                    // 0x290
    char _unk0x298[0x30];
    void* p2C8;                             // 0x2C8
    char _unk0x2D0[0x20];
    void* p2F0;                             // 0x2F0
    char _unk0x2F8[0x60];
    unsigned char n358;                     // 0x358
    char _unk0x359[0xE27];
    void* p1180;                            // 0x1180
    void* p1188;                            // 0x1188
    char _unk0x1190[0x58];
    int n11E8;                              // 0x11E8
};

extern char g_0000000149ADEB40[];   // 0x0000000149ADEB40
extern char g_0000000149ADEB60[];   // 0x0000000149ADEB60
extern char g_0000000149ADEB80[];   // 0x0000000149ADEB80
extern char g_0000000149ADEBA0[];   // 0x0000000149ADEBA0
extern char g_0000000149ADEBC8[];   // 0x0000000149ADEBC8
void sub_0000000143672BE0(void*, unsigned char);   // 0x0000000143672BE0
int sub_0000000143680560(void*);   // 0x0000000143680560
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x00000001436A5110
int sub_00000001436A5110(Object_143694BA0* pArg1)
{
    Object_1436A5110* pLocal1 = pArg1->p18;
    void* pLocal2 = &pArg1->n358;
    pLocal1->n3B6 = 0;
    pArg1->n164 &= -3;
    if (pLocal1->p3E8->n7C & 3)
    {
        void** pLocal3 = pArg1->p1B8;
        if (*pLocal3)
            pLocal2 = *pLocal3;
    }
    if (pArg1->p238)
    {
    }
    else if (pArg1->n11E8 == 3 || pArg1->n11E8 == 2)
    {
        int nLocal4 = sub_0000000143680560(pLocal2);
        if (nLocal4 != 0)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADEB40);
            return nLocal4;
        }
    }
    else if (pArg1->p240)
    {
        sub_0000000143672BE0(pArg1, 1);
        int nLocal5 = pArg1->p240(pArg1->p2C8, 0, 0);
        sub_0000000143672BE0(pArg1, 0);
        if (nLocal5 != 0)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADEB60, nLocal5);
            return 65;
        }
    }
    else if (pArg1->p290)
    {
        sub_0000000143672BE0(pArg1, 1);
        int nLocal6 = pArg1->p290(pArg1, 1, pArg1->p2F0);
        sub_0000000143672BE0(pArg1, 0);
        sub_0000000143694A40(pArg1, g_0000000149ADEB80, nLocal6);
        if (nLocal6 != 0)
        {
            sub_0000000143694BA0(pArg1, g_0000000149ADEBA0, nLocal6);
            return 65;
        }
    }
    else
    {
        if (pArg1->p1180 == (void*)sub_0000000143AE8760 && sub_0000000143AE93C0(pArg1->p1188, 0, 0) != -1)
            return 0;
        sub_0000000143694BA0(pArg1, g_0000000149ADEBC8);
        return 65;
    }
    return 0;
}
