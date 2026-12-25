// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_141838B90;
struct Object_141838B90_1;
struct Object_141838B90_2;
struct Object_141838B90_3;
struct Object_141838B90_4;
struct Object_1418E9DC0;
struct Object_141838B90_4
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    char c98;                               // 0x98
};
struct Object_141838B90_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141838B90_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141838B90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x51F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x17];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                     // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                     // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                     // 0x6A0
    char _unk0x6A1[0x17];
    unsigned char n6B8;                     // 0x6B8
};
struct Object_141838B90
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x58];
    int n8C;                                // 0x8C
};

void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
void* sub_0000000141825080(void*, int);   // 0x0000000141825080
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void sub_000000014182F3F0(void*, int);   // 0x000000014182F3F0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void sub_000000014184BDE0(void*, int);   // 0x000000014184BDE0
void sub_000000014184BE90(void*, int);   // 0x000000014184BE90
void sub_000000014184BF40(void*, int);   // 0x000000014184BF40
void sub_000000014184BFF0(void*, int);   // 0x000000014184BFF0
void sub_000000014184C0A0(void*, int);   // 0x000000014184C0A0
void sub_0000000141863EC0(void*, void*, unsigned char);   // 0x0000000141863EC0
void sub_00000001418A2850(void*, void*);   // 0x00000001418A2850
int sub_00000001418AFE20(void*, int);   // 0x00000001418AFE20
void sub_00000001418E9DC0(Object_1418E9DC0*, void*);   // 0x00000001418E9DC0

// 0x0000000141838B90
void sub_0000000141838B90(Object_141838B90* pArg1, Object_141838B90_1* pArg2)
{
    int nLocal1 = pArg1->n30;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        int nLocal3 = nLocal1 & 1;
        void* pLocal4 = &pArg2->n6B8;
        Object_141838B90_2* pLocal5 = (Object_141838B90_2*)sub_000000014182F690(pLocal4, nLocal2);
        Object_141838B90_3* pLocal6 = (Object_141838B90_3*)(&(&pLocal5[nLocal3] + 1)->n08);
        int nLocal7 = pLocal6->n08;
        int nLocal8 = (&pLocal5[1 - nLocal3] + 1)->n08;
        void* pLocal9 = &pArg2->n6B8;
        void* pLocal10 = sub_0000000141825080(pLocal9, nLocal2);
        sub_00000001418A2850(pLocal10, pArg2);
        void* pLocal11 = &pArg2->n6B8;
        sub_000000014182F3F0(pLocal11, nLocal2);
        nLocal1 = nLocal7;
        void* pLocal12 = &pArg2->n628;
        Object_141838B90_4* pLocal13 = (Object_141838B90_4*)sub_00000001418250F0(pLocal12, nLocal8);
        if (pLocal13->c98 == 1)
        {
            void* pLocal14 = &pArg2->n5F8;
            void* pLocal15 = sub_0000000141824F90(pLocal14, pLocal13->n38);
            sub_0000000141863EC0(pLocal15, pArg2, 1);
        }
    }
    if (pArg1->n8C != -1)
    {
        void* pLocal16 = &pArg2->n520;
        sub_00000001418AFE20(pLocal16, pArg1->n8C);
        pArg1->n8C = -1;
    }
    void* pLocal17;
    void* pLocal18;
    void* pLocal19;
    Object_1418E9DC0* pLocal20;
    void* pLocal21;
    void* pLocal22;
    void* pLocal23;
    switch (Byte(pArg1->n20))
    {
    case Byte(0):
    default:
        pLocal23 = &pArg2->n640;
        sub_000000014184BFF0(pLocal23, pArg1->n24);
        pArg1->n24 = -1;
        break;
    case Byte(1):
        pLocal22 = &pArg2->n658;
        sub_000000014184BDE0(pLocal22, pArg1->n24);
        pArg1->n24 = -1;
        break;
    case Byte(2):
        pLocal21 = &pArg2->n670;
        pLocal20 = (Object_1418E9DC0*)sub_0000000141825340(pLocal21, pArg1->n24);
        sub_00000001418E9DC0(pLocal20, &pArg2->n00);
        pLocal19 = &pArg2->n670;
        sub_000000014184BF40(pLocal19, pArg1->n24);
        pArg1->n24 = -1;
        break;
    case Byte(3):
        pLocal18 = &pArg2->n688;
        sub_000000014184C0A0(pLocal18, pArg1->n24);
        pArg1->n24 = -1;
        break;
    case Byte(4):
        pLocal17 = &pArg2->n6A0;
        sub_000000014184BE90(pLocal17, pArg1->n24);
        pArg1->n24 = -1;
    }
}
