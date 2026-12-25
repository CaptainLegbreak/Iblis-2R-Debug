// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14183B5D0;
struct Object_14183B5D0_1;
struct Object_14183B5D0_10;
struct Object_14183B5D0_2;
struct Object_14183B5D0_3;
struct Object_14183B5D0_4;
struct Object_14183B5D0_5;
struct Object_14183B5D0_6;
struct Object_14183B5D0_7;
struct Object_14183B5D0_8;
struct Object_14183B5D0_9;
struct Object_14183B5D0_6
{
    char _unk0x00[0x20];
};
struct Object_14183B5D0_10
{
    Object_14183B5D0_6 t00;                 // 0x00
};
struct Object_14183B5D0_9
{
    Object_14183B5D0_6 t00;                 // 0x00
};
struct Object_14183B5D0_8
{
    Object_14183B5D0_6 t00;                 // 0x00
};
struct Object_14183B5D0_7
{
    Object_14183B5D0_6 t00;                 // 0x00
};
struct Object_14183B5D0_5
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x11F];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                     // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                     // 0x688
};
struct Object_14183B5D0_4
{
    Object_14183B5D0_6 t00;                 // 0x00
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    char _unk0x28[0x48];
    float f70;                              // 0x70
    char _unk0x74[0x18];
    int n8C;                                // 0x8C
};
struct Object_14183B5D0_3
{
    char _unk0x00[0x20];
};
struct Object_14183B5D0_2
{
    char _unk0x00[0x20];
};
struct Object_14183B5D0_1
{
    char _unk0x00[0x20];
};
struct Object_14183B5D0
{
    char _unk0x00[0x20];
};

void* sub_0000000141825010(void*, int);   // 0x0000000141825010
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(void*, int);   // 0x00000001418253B0
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
void* sub_0000000141878D80(void*, void*, void*);   // 0x0000000141878D80
void sub_0000000141878F90(void*, float);   // 0x0000000141878F90
void* sub_00000001418801D0(void*, void*, void*);   // 0x00000001418801D0
void sub_0000000141882950(void*, float);   // 0x0000000141882950
void* sub_0000000141883450(void*, void*, void*);   // 0x0000000141883450
void sub_0000000141886970(void*, float);   // 0x0000000141886970
bool sub_00000001418AFE90(void*, int, void*, float);   // 0x00000001418AFE90
void* sub_00000001418ECEB0(void*, void*, void*);   // 0x00000001418ECEB0
void sub_00000001418EE040(void*, float);   // 0x00000001418EE040

// 0x000000014183B5D0
void sub_000000014183B5D0(Object_14183B5D0_4* pArg1, Object_14183B5D0_5* pArg2, void* pArg3, float fArg4)
{
    Object_14183B5D0 tLocal1;
    Object_14183B5D0_1 tLocal2;
    Object_14183B5D0_2 tLocal3;
    Object_14183B5D0_3 tLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    switch (Byte(pArg1->n20))
    {
    case Byte(0):
        pLocal8 = &pArg2->n640;
        pLocal12 = sub_00000001418253B0(pLocal8, pArg1->n24);
        sub_0000000141882950(pLocal12, fArg4);
        pArg1->t00 = ((Object_14183B5D0_7*)sub_00000001418801D0(pLocal12, &tLocal4, pArg3))->t00;
        break;
    case Byte(1):
        pLocal7 = &pArg2->n658;
        pLocal11 = sub_0000000141825010(pLocal7, pArg1->n24);
        sub_0000000141886970(pLocal11, fArg4);
        pArg1->t00 = ((Object_14183B5D0_8*)sub_0000000141883450(pLocal11, &tLocal3, pArg3))->t00;
        break;
    case Byte(2):
        pLocal6 = &pArg2->n670;
        pLocal10 = sub_0000000141825340(pLocal6, pArg1->n24);
        sub_00000001418EE040(pLocal10, fArg4);
        pArg1->t00 = ((Object_14183B5D0_9*)sub_00000001418ECEB0(pLocal10, &tLocal2, pArg3))->t00;
        break;
    case Byte(3):
        pLocal5 = &pArg2->n688;
        pLocal9 = sub_0000000141825420(pLocal5, pArg1->n24);
        sub_0000000141878F90(pLocal9, fArg4);
        pArg1->t00 = ((Object_14183B5D0_10*)sub_0000000141878D80(pLocal9, &tLocal1, pArg3))->t00;
        break;
    default:
        return;
    }
    if (pArg1->n8C != -1)
    {
        void* pLocal13 = &pArg2->n520;
        sub_00000001418AFE90(pLocal13, pArg1->n8C, &pArg1->t00, pArg1->f70);
    }
}
