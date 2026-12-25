// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CDAE0;
struct Object_1444CDAE0_1;
struct Object_1444CF6C0_1;
struct Object_1444D40A0_1;
struct Object_1444CDAE0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x30];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    char _unk0x70[0x4];
    int n74;                                // 0x74
    char _unk0x78[0x4];
    int n7C;                                // 0x7C
    char _unk0x80[0x4];
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x1C];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x3C];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    char _unk0xF0[0x28];
    int n118;                               // 0x118
    char _unk0x11C[0x140];
    int n25C;                               // 0x25C
    int n260;                               // 0x260
};
struct Object_1444CDAE0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x41E8];
    unsigned int n4524;                     // 0x4524
};
struct Object_1444CF6C0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    int n2D3F8;                             // 0x2D3F8
    int n2D3FC;                             // 0x2D3FC
    char _unk0x2D400[0x3C];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x288];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x8FC7];
    int nBADF0;                             // 0xBADF0
};

void sub_00000001444C9ED0(void*);   // 0x00000001444C9ED0
void sub_00000001444CA350(void*);   // 0x00000001444CA350
void sub_00000001444CF6C0(Object_1444CF6C0_1*, int);   // 0x00000001444CF6C0
int sub_00000001444D40A0(Object_1444D40A0_1*);   // 0x00000001444D40A0
int sub_00000001444D4170(void*);   // 0x00000001444D4170
void sub_00000001444D41C0(void*, int);   // 0x00000001444D41C0

// 0x00000001444CDAE0
void sub_00000001444CDAE0(Object_1444CF6C0_1* pArg1)
{
    Object_1444CDAE0* pLocal1 = (Object_1444CDAE0*)(&pArg1->n28E10);
    Object_1444CDAE0_1* pLocal2 = (Object_1444CDAE0_1*)(&pArg1->nB1E28);
    if (pArg1->n2D6CC == 0 && (pLocal1->n4524 == 0 || pArg1->nBADF0 & 1 || pLocal2->n74 == 0 || pArg1->n2D3F8 != 0 && 0))
    {
        pLocal1->n338 = 0;
        pLocal2->n7C = pLocal1->n4524 != 0 && pLocal2->n74 == 0 ? 1 : 0;
        pLocal2->n74 = pArg1->n2D3FC;
        pLocal2->n28 = 0x7D0;
        pLocal2->n88 = 0;
    }
    else
        pLocal1->n338 = 1;
    if (pLocal2->n5C == 0)
    {
        double dLocal3 = 1.0;
        pLocal2->n20 = 0x7D0;
        if (pArg1->n2D43C == 3 && pArg1->n2D3F4 == 0)
            sub_00000001444C9ED0(pArg1);
        else
            pLocal2->n6C = (pLocal2->n60 + pLocal2->n64) / 2;
        pLocal2->n260 = 10;
        if (pLocal2->nE8 > 0)
            dLocal3 = (double)pLocal2->nEC / (double)pLocal2->nE8;
        if (pLocal1->n4524 > 30)
        {
            if (pLocal2->anA8[1] > pLocal2->n118 * 7 >> 3 && dLocal3 > 3.5)
                pLocal2->n6C = pLocal2->n6C * 3 >> 1 > 15 ? 15 : pLocal2->n6C * 3 >> 1;
            else if (pLocal2->n25C < 20)
                pLocal2->n6C = pLocal2->n6C >> 1 < 6 ? 6 : pLocal2->n6C >> 1;
            pLocal2->n20 = (pLocal2->n25C << 1) * 0x7D0 / (pLocal2->n25C + 100) < 500 ? 500 : (pLocal2->n25C << 1) * 0x7D0 / (pLocal2->n25C + 100);
            pLocal2->n260 = (pLocal2->n20 * 3 / 400 < 5 ? 5 : pLocal2->n20 * 3 / 400) > 15 ? 15 : pLocal2->n20 * 3 / 400 < 5 ? 5 : pLocal2->n20 * 3 / 400;
        }
        sub_00000001444D41C0(pArg1, pLocal2->n74);
        pLocal2->n5C = pLocal2->n6C;
        pArg1->n2D6C8 = 1;
        pLocal2->n84 = 1;
    }
    sub_00000001444CF6C0(pArg1, pLocal1->n338 == 0 ? sub_00000001444D4170(pArg1) : sub_00000001444D40A0((Object_1444D40A0_1*)pArg1));
    if (pArg1->n2D43C == 3 && pArg1->n2D3F4 == 0)
        sub_00000001444CA350(pArg1);
}
