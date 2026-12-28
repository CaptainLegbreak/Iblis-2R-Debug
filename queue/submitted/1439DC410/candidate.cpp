// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_1439DC410;
struct Object_1439DC410_1;
struct Object_1439DC410_2;
struct Object_1439DC410_3;
struct Object_1439DC410_4;
struct Object_1439E6860;
struct Object_1439E6EA0_This;
struct Object_1439E7AF0;
struct Object_1439E7AF0_1;
struct Object_1439E7CD0;
struct ProfilerBuffer;
struct Object_1439E6EA0_This
{
    void* sub_00000001439E6EA0(int);   // 0x00000001439E6EA0
    char _unk0x00[0x8];
};
struct Object_1439DC410_4
{
    void* _unk0x00[2];
};
struct Object_1439DC410_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
};
struct Object_1439DC410_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439DC410_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
};
struct Object_1439DC410
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x18];
    unsigned char n31;                      // 0x31
    char _unk0x32[0xA6];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A11230(void*, void*);   // 0x0000000142A11230
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A12C20(void*);   // 0x0000000142A12C20
void sub_00000001439D5740();   // 0x00000001439D5740
void* sub_00000001439DAA80(void*);   // 0x00000001439DAA80
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
bool sub_00000001439DB330();   // 0x00000001439DB330
void* sub_00000001439E2760(void*, unsigned char);   // 0x00000001439E2760
void* sub_00000001439E2790(void*, short);   // 0x00000001439E2790
void sub_00000001439E6860(Object_1439E6860*);   // 0x00000001439E6860
void* sub_00000001439E6C60(void*);   // 0x00000001439E6C60
bool sub_00000001439E6CA0(void*);   // 0x00000001439E6CA0
void* sub_00000001439E74D0(void*);   // 0x00000001439E74D0
void sub_00000001439E7AF0(Object_1439E7AF0*, Object_1439E7AF0_1*);   // 0x00000001439E7AF0
bool sub_00000001439E7CD0(Object_1439E7CD0*);   // 0x00000001439E7CD0
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20
void SetThreadName(void*);   // 0x00000001439E9DA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001439F1AE0(void*, void*, int, int);   // 0x00000001439F1AE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439DC410
void sub_00000001439DC410(Object_1439DC410* pArg1)
{
    SetThreadName((void*)"Tracy DXT1");
    while (!((Object_1439E6EA0_This*)(&pArg1->n18))->sub_00000001439E6EA0(0))
    {
        int nLocal1 = 10;
        void* pLocal2;
        sub_0000000142A12C20(sub_0000000142A11230(&pLocal2, &nLocal1));
    }
    sub_00000001439D5740();
    for (;;)
    {
        bool bLocal3 = sub_00000001439DB330();
        unsigned char nLocal4 = 1;
        while (!sub_00000001439E7CD0((Object_1439E7CD0*)(&pArg1->n108)))
        {
            void* pLocal5;
            if ((pLocal5 = &pArg1->n31, sub_000000014033EA80(pLocal5, 0)))
            {
                nLocal4 = 0;
                break;
            }
        }
        if (!sub_00000001439E6CA0(&pArg1->nD8))
        {
            Object_1439E7AF0* pLocal6 = (Object_1439E7AF0*)(&pArg1->nD8);
            sub_00000001439E7AF0(pLocal6, (Object_1439E7AF0_1*)(&pArg1->nF0));
        }
        if (nLocal4)
            sub_00000001439E7D20(&pArg1->n108);
        void* pLocal7 = sub_00000001439E74D0(&pArg1->nF0);
        if (pLocal7 > nullptr)
        {
            Object_1439DC410_1* pLocal8 = (Object_1439DC410_1*)sub_00000001439E6C60(&pArg1->nF0);
            Object_1439DC410_1* pLocal9 = &pLocal8[(long long)pLocal7];
            while (pLocal8 != pLocal9)
            {
                unsigned short nLocal10 = pLocal8->n10;
                unsigned short nLocal11 = pLocal8->n12;
                void* pLocal12 = (void*)(long long)(nLocal10 * nLocal11 / 2);
                void* pLocal13 = sub_00000001439DAA80(pLocal12);
                sub_00000001439F1AE0(pLocal8->p00, pLocal13, nLocal10, nLocal11);
                sub_00000001439DAAA0(pLocal8->p00);
                ProfilerBuffer* pLocal14 = tracy::GetToken();
                void* pLocal15 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal14);
                Object_1439DC410_2* pLocal16;
                Object_1439DC410_3* pLocal17 = (Object_1439DC410_3*)sub_000000014033E0D0(pLocal14, &pLocal16);
                sub_0000000140338050(&pLocal17->n00, 12);
                sub_00000001403380C0(&pLocal17->n01, pLocal13);
                sub_00000001403380C0(&pLocal17->n09, pLocal8->p08);
                sub_00000001439E2790(&pLocal17->n11, nLocal10);
                sub_00000001439E2790(&pLocal17->n13, nLocal11);
                unsigned char nLocal18 = pLocal8->n15;
                sub_00000001439E2760(&pLocal17->n15, nLocal18);
                sub_000000014033F6B0(pLocal15, &pLocal16->n01, 3);
                ++pLocal8;
            }
            sub_00000001439E6860((Object_1439E6860*)(&pArg1->nF0));
        }
        else
        {
            int nLocal19 = 20;
            Object_1439DC410_4 tLocal20;
            sub_0000000142A12C20(sub_0000000142A11230(&tLocal20, &nLocal19));
        }
        if (bLocal3)
            break;
    }
}
