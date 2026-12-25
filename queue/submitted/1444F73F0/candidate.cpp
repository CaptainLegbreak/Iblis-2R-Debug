// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444F73F0;
struct Object_1444F73F0_1;
struct Object_1444F73F0_2;
struct Object_1444F73F0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_1444F73F0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45CB];
    int n2D3DC;                             // 0x2D3DC
};
struct Object_1444F73F0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x34];
    int n370;                               // 0x370
    char _unk0x374[0xD44];
    unsigned char n10B8;                    // 0x10B8
    char _unk0x10B9[0x3473];
    int n452C;                              // 0x452C
};

short sub_00000001443C3800(int, int, int);   // 0x00000001443C3800
int sub_00000001444F7550(void*);   // 0x00000001444F7550
int sub_00000001444F76F0(void*, void*, int);   // 0x00000001444F76F0
int sub_00000001444F7C40(int, int, int);   // 0x00000001444F7C40

// 0x00000001444F73F0
void sub_00000001444F73F0(void* pArg1, Object_1444F73F0_1* pArg2, int nArg3)
{
    Object_1444F73F0* pLocal1 = (Object_1444F73F0*)(&pArg2->n28E10);
    Object_1444F73F0_2* pLocal2 = (Object_1444F73F0_2*)(&pLocal1->n10B8);
    pLocal2->n08 = pLocal1->n338 == 0 ? 0 : pArg2->n2D3DC;
    if (nArg3 == 3 && pLocal2->n00 != 0)
    {
        pLocal2->n00 = 0;
        return;
    }
    if (nArg3 >= 2)
    {
        int nLocal3 = 0;
        int nLocal4 = sub_00000001444F7550(pArg2);
        int nLocal5 = sub_00000001443C3800(pLocal1->n370, 0, pLocal1->n452C);
        int nLocal6 = nLocal5 * 0x50F3 + 0x117D76 >> 18;
        if (pLocal1->n338 == 0)
            nLocal6 -= 4;
        pLocal2->n00 = sub_00000001444F7C40(nLocal6, nLocal3, nLocal4);
        return;
    }
    pLocal2->n00 = sub_00000001444F76F0(pArg1, pArg2, nArg3 == 1 ? 1 : 0);
}
