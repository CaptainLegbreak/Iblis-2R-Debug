// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418253B0;
struct Object_141878D80_1;
struct Object_1418801D0;
struct Object_141883450;
struct Object_1418C6250;
struct Object_1418ECEB0;
struct Object_1418ECEB0_2;
struct Object_141839FB0;
struct Object_141839FB0_1;
struct Object_141839FB0_2;
struct Object_141839FB0_3;
struct Object_141839FB0_4;
struct Object_141839FB0_5;
struct Object_141839FB0_6;
struct Object_141839FB0_7;
struct Object_141839FB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_141839FB0_1
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_141839FB0_2
{
    long long _unk0x00[4];
};
struct alignas(16) Object_141839FB0_3
{
    void* _unk0x00[4];
};
struct Object_141839FB0_4
{
    void* _unk0x00[4];
};
struct Object_141839FB0_5
{
    void* _unk0x00[4];
};
struct Object_141839FB0_6
{
    void* _unk0x00[4];
};
struct Object_141839FB0_7
{
    long long _unk0x00[4];
};

struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
void* sub_0000000141878D80(void*, Object_141878D80_1*, void*);   // 0x0000000141878D80
void* sub_00000001418801D0(Object_1418801D0*, void*, void*);   // 0x00000001418801D0
void* sub_0000000141883450(Object_141883450*, void*, void*);   // 0x0000000141883450
void* sub_00000001418C6250(Object_1418C6250*, void*, void*);   // 0x00000001418C6250
void* sub_00000001418ECEB0(Object_1418ECEB0*, void*, Object_1418ECEB0_2*);   // 0x00000001418ECEB0

// 0x0000000141839FB0
void sub_0000000141839FB0(Object_141839FB0* pArg1, Object_141839FB0_1* pArg2, void* pArg3)
{
    switch (pArg1->n20)
    {
    case 0:
    default:
    {
        void* pLocal1 = &pArg2->n640;
        void* pLocal2 = sub_00000001418253B0((Object_1418253B0*)pLocal1, pArg1->n24);
            Object_141839FB0_3 tLocal3;
        *(Object_141839FB0_2*)pArg1 = *(Object_141839FB0_2*)sub_00000001418801D0((Object_1418801D0*)pLocal2, &tLocal3, pArg3);
        break;
    }
    case 1:
    {
        void* pLocal4 = &pArg2->n658;
        void* pLocal5 = ((Object_141825010*)pLocal4)->sub_0000000141825010(pArg1->n24);
            Object_141839FB0_4 tLocal6;
        *(Object_141839FB0_2*)pArg1 = *(Object_141839FB0_2*)sub_0000000141883450((Object_141883450*)pLocal5, &tLocal6, pArg3);
        break;
    }
    case 2:
    {
        void* pLocal7 = &pArg2->n670;
        void* pLocal8 = sub_0000000141825340(pLocal7, pArg1->n24);
            Object_141839FB0_5 tLocal9;
        *(Object_141839FB0_2*)pArg1 = *(Object_141839FB0_2*)sub_00000001418ECEB0((Object_1418ECEB0*)pLocal8, &tLocal9, (Object_1418ECEB0_2*)pArg3);
        break;
    }
    case 3:
    {
        void* pLocal10 = &pArg2->n688;
        void* pLocal11 = sub_0000000141825420(pLocal10, pArg1->n24);
            Object_141839FB0_6 tLocal12;
        *(Object_141839FB0_2*)pArg1 = *(Object_141839FB0_2*)sub_0000000141878D80(pLocal11, (Object_141878D80_1*)(&tLocal12), pArg3);
        break;
    }
    case 4:
    {
        void* pLocal13 = &pArg2->n6A0;
        void* pLocal14 = sub_0000000141825170(pLocal13, pArg1->n24);
            Object_141839FB0_7 tLocal15;
        *(Object_141839FB0_2*)pArg1 = *(Object_141839FB0_2*)sub_00000001418C6250((Object_1418C6250*)pLocal14, &tLocal15, pArg3);
    }
    }
}
