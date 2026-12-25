// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694BA0;
struct Object_143698B70;
struct Object_143698B70
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x10];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x10];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x2C];
    int n10C;                               // 0x10C
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    char _unk0x120[0x10];
    void* p130;                             // 0x130
    char _unk0x138[0x8];
    int n140;                               // 0x140
    char _unk0x144[0x18];
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    unsigned short n164;                    // 0x164
    char _unk0x166[0x23E];
    unsigned char n3A4;                     // 0x3A4
    unsigned char n3A5;                     // 0x3A5
    char _unk0x3A6[0x6];
    unsigned char n3AC;                     // 0x3AC
    unsigned char n3AD;                     // 0x3AD
};
struct Object_143694BA0
{
    char _unk0x00[0x18];
    Object_143698B70* p18;                  // 0x18
    char _unk0x20[0x1338];
    int n1358;                              // 0x1358
};

extern char g_0000000149ADDD70[];   // 0x0000000149ADDD70
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_00000001436BA2D0(void*, void*, int, int, void*, void*);   // 0x00000001436BA2D0
int sub_00000001436BAFD0(void*, void*, void*, int, int, void*, void*);   // 0x00000001436BAFD0

// 0x0000000143698B70
int sub_0000000143698B70(Object_143694BA0* pArg1, int nArg2, unsigned char* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143698B70* pLocal3 = pArg1->p18;
    if (pLocal3->n3A5)
    {
        void* pLocal4 = pLocal3->n3A4 ? pLocal3->p130 : pLocal3->n3AC ? pLocal3->pD8 : nArg2 == 1 ? pLocal3->pC0 : pLocal3->pA8;
        int nLocal5 = pLocal3->n3A4 ? pLocal3->n140 : nArg2 == 1 ? pLocal3->n164 : pLocal3->n3AD ? pLocal3->n160 : pLocal3->n15C;
        switch (pLocal3->n10C)
        {
        case 5:
        case 7:
            nLocal2 = sub_00000001436BAFD0(pLocal3->p110, pLocal3->p118, pLocal4, nLocal5, nArg2, pArg1, pArg3);
            break;
        case 4:
        case 6:
            nLocal2 = sub_00000001436BA2D0(pLocal3->p110, pLocal4, nLocal5, nArg2, pArg1, pArg3);
            break;
        default:
            sub_0000000143694BA0(pArg1, g_0000000149ADDD70);
            nLocal1 = 7;
        }
        if (nLocal2 != 0)
        {
            nLocal1 = 97;
            pArg1->n1358 = nLocal2;
        }
    }
    else
        *pArg3 = 1;
    return nLocal1;
}
