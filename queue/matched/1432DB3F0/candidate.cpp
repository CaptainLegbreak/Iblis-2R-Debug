// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DB3F0;
struct Object_1432DB3F0_1;
struct Object_1432DB3F0_2;
struct Object_1432DB6D0;
struct Object_1432DB700;
struct Object_1432DB720;
struct Object_1432DB3F0_2
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1432DB3F0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
};
struct Object_1432DB3F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};
struct Object_1432DB720
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
};

extern unsigned char g_000000014819CF50[];   // 0x000000014819CF50
extern char g_0000000149AB0B70[];   // 0x0000000149AB0B70
extern Object_1432DB720 g_0000000149AB71A0[];   // 0x0000000149AB71A0
int sub_00000001432DB6B0(void*);   // 0x00000001432DB6B0
int sub_00000001432DB6C0(void*);   // 0x00000001432DB6C0
void* sub_00000001432DB6D0(Object_1432DB6D0*);   // 0x00000001432DB6D0
void* sub_00000001432DB700(Object_1432DB700*);   // 0x00000001432DB700
void* sub_00000001432DB720(Object_1432DB720*);   // 0x00000001432DB720

// 0x00000001432DB3F0
void sub_00000001432DB3F0(void* pArg1, Object_1432DB3F0* pArg2, Object_1432DB3F0_2* pArg3)
{
    pArg2->p58 = (void*)"Unknown";
    pArg2->p60 = (void*)"Unknown";
    Object_1432DB3F0_1* pLocal1 = (Object_1432DB3F0_1*)g_0000000149AB0B70;
    Object_1432DB3F0_1* pLocal2 = pLocal1;
    for (Object_1432DB3F0_1* pLocal3 = pLocal1 + 545; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1432DB3F0_1* pLocal4 = pLocal2;
        if (pLocal4->n08 == (unsigned long long)(unsigned int)pArg3->n02 && pLocal4->n10 == (unsigned long long)(unsigned int)pArg3->n08 && pLocal4->n00 < sub_00000001432DB6C0(g_0000000149AB71A0))
        {
            Object_1432DB720* pLocal5 = &g_0000000149AB71A0[(int)pLocal4->n00];
            if (pLocal5->n48)
            {
                if (pLocal4->n18 < sub_00000001432DB6B0(g_000000014819CF50))
                    pArg2->n30 = g_000000014819CF50[(int)pLocal4->n18];
                pArg2->n00 = (int)sub_00000001432DB720(pLocal5);
                pArg2->n04 = (int)sub_00000001432DB700((Object_1432DB700*)pLocal5);
                pArg2->n08 = (int)sub_00000001432DB6D0((Object_1432DB6D0*)pLocal5);
                pArg2->n0C = pLocal5->n00;
                pArg2->n10 = pLocal5->n08;
                pArg2->n14 = pLocal5->n10;
                pArg2->n18 = pLocal5->n18;
                pArg2->n1C = pLocal5->n20;
                pArg2->n20 = pLocal5->n28;
                pArg2->n24 = pLocal5->n30;
                pArg2->n28 = pLocal5->n38;
                pArg2->n2C = pLocal5->n40;
            }
        }
    }
}
