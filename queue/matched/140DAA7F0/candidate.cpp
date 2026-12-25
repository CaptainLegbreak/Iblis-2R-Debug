// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B159B0;
struct Object_140B159B0_3;
struct Object_140DAA7F0;
struct Object_140DAA7F0_1;
struct Object_140DAA7F0_2;
struct Object_140DAA7F0_3;
#pragma pack(push, 1)
struct alignas(8) Object_140DAA7F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    int a0A[3];
    char _unk0x16[0x2];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    int n1A;                            // 0x1A
    char _unk0x1E[0x4];
    int a22[5];
    char _unk0x36[0x2];
    unsigned char n38;                  // 0x38
    int n39;                            // 0x39
    int a3D[2];
    unsigned int n45;                   // 0x45
    unsigned char n49;                  // 0x49
    char _unk0x4A[0x1EA];
    int n234;                           // 0x234
};
#pragma pack(pop)
struct Object_140DAA7F0_1
{
    void* _unk0x00[7];
};
struct Object_140DAA7F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DAA7F0_3
{
    char _unk0x00[0x1AAA8];
    Object_140DAA7F0_2* p1AAA8;         // 0x1AAA8
};

void sub_0000000140B15790(void*, void*);   // 0x0000000140B15790
void sub_0000000140B159B0(Object_140B159B0*, unsigned int, void*, Object_140B159B0_3*);   // 0x0000000140B159B0
void sub_0000000140C7C310(D2ClientStrc*, void*);   // 0x0000000140C7C310
void sub_0000000140C7C340(D2ClientStrc*, void*);   // 0x0000000140C7C340
void sub_0000000140DAC260(void*, void*, void*, int, int, int);   // 0x0000000140DAC260
void sub_0000000140DAD7C0(void*);   // 0x0000000140DAD7C0
void* sub_0000000140DAF790(void*);   // 0x0000000140DAF790
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DAA7F0
void GAME_SendDebugData(Object_140DAA7F0_3* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140DAA7F0 tLocal1;
    tLocal1.n00 = 85;
    tLocal1.n01 = 1;
    tLocal1.n02 = nArg3;
    tLocal1.a0A[0] = nArg4;
    tLocal1.a0A[1] = nArg5;
    Object_140DAA7F0_1 tLocal2;
    sub_0000000140B15790(&tLocal2, &pArg1->p1AAA8->n00);
    sub_0000000140DAC260(pArg1, pArg2, &tLocal2, nArg3, nArg4, nArg5);
    tLocal1.n06 = (int)(long long)sub_0000000140DAF790(&tLocal2);
    sub_0000000140C7C310((D2ClientStrc*)pArg2, &tLocal1);
    tLocal1.n38 = 86;
    tLocal1.n39 = nArg3;
    tLocal1.a3D[0] = nArg4;
    tLocal1.a3D[1] = nArg5;
    unsigned int nLocal3 = 0;
    for (; (void*)(unsigned long long)nLocal3 < sub_0000000140DAF790(&tLocal2); ++nLocal3)
    {
        tLocal1.n45 = nLocal3;
        tLocal1.n234 = 0;
        memset(&tLocal1.n49, 255, 491);
        sub_0000000140B159B0((Object_140B159B0*)(&tLocal2), nLocal3, &tLocal1.n49, (Object_140B159B0_3*)(&tLocal1.n234));
        sub_0000000140C7C340((D2ClientStrc*)pArg2, &tLocal1.n38);
    }
    tLocal1.n1A = nArg3;
    tLocal1.n18 = 85;
    tLocal1.n19 = 0;
    tLocal1.a22[0] = nArg4;
    tLocal1.a22[1] = nArg5;
    sub_0000000140C7C310((D2ClientStrc*)pArg2, &tLocal1.n18);
    sub_0000000140DAD7C0(&tLocal2);
}
