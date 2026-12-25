// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439DD490;
struct Object_1439DD490_1;
struct Object_1439E7CD0;
struct Object_1439DD490_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0xB];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x12];
};
struct Object_1439DD490
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
    char _unk0x32[0x2E];
    long long n60;                          // 0x60
    char _unk0x68[0x8];
    long long n70;                          // 0x70
    char _unk0x78[0x28];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};

extern void* g_00000001483C1880[];   // 0x00000001483C1880
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
bool sub_00000001439DDA80(void*, void*, void*);   // 0x00000001439DDA80
void sub_00000001439DE030(void*, void*);   // 0x00000001439DE030
bool sub_00000001439E2660(void*);   // 0x00000001439E2660
void* sub_00000001439E26E0(void*);   // 0x00000001439E26E0
void* sub_00000001439E2720(void*);   // 0x00000001439E2720
void sub_00000001439E6880(void*);   // 0x00000001439E6880
void* sub_00000001439E6C80(void*);   // 0x00000001439E6C80
bool sub_00000001439E6CF0(void*);   // 0x00000001439E6CF0
void* sub_00000001439E7500(void*);   // 0x00000001439E7500
void sub_00000001439E7BE0(void*, void*);   // 0x00000001439E7BE0
bool sub_00000001439E7CD0(Object_1439E7CD0*);   // 0x00000001439E7CD0
void sub_00000001439E7D20(void*);   // 0x00000001439E7D20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DD490
int sub_00000001439DD490(Object_1439DD490* pArg1)
{
    unsigned char nLocal1 = 1;
    while (!sub_00000001439E7CD0((Object_1439E7CD0*)(&pArg1->nD0)))
    {
        void* pLocal2;
        if ((pLocal2 = &pArg1->n31, sub_000000014033EA80(pLocal2, 0)))
        {
            nLocal1 = 0;
            break;
        }
    }
    if (!sub_00000001439E6CF0(&pArg1->nA0))
    {
        void* pLocal3 = &pArg1->nA0;
        sub_00000001439E7BE0(pLocal3, &pArg1->nB8);
    }
    if (nLocal1)
        sub_00000001439E7D20(&pArg1->nD0);
    void* pLocal4 = sub_00000001439E7500(&pArg1->nB8);
    if (pLocal4 > nullptr)
    {
        Object_1439DD490_1* pLocal5 = (Object_1439DD490_1*)sub_00000001439E6C80(&pArg1->nB8);
        Object_1439DD490_1* pLocal6 = &pLocal5[(long long)pLocal4];
        while (pLocal5 != pLocal6)
        {
            bool bLocal7 = sub_00000001439E2660(&pLocal5->n00);
            if (bLocal7 < 36)
            {
                long long nLocal8;
                long long nLocal9;
                long long nLocal10;
                long long nLocal11;
                long long nLocal12;
                long long nLocal13;
                long long nLocal14;
                long long nLocal15;
                long long nLocal16;
                long long nLocal17;
                long long nLocal18;
                long long nLocal19;
                long long nLocal20;
                long long nLocal21;
                long long nLocal22;
                long long nLocal23;
                void* pLocal24;
                switch (bLocal7)
                {
                case 9:
                    pLocal24 = sub_00000001439E2720(&pLocal5->n01);
                    sub_00000001439DE030(pArg1, pLocal24);
                    sub_00000001439DAAA0(pLocal24);
                    break;
                case 16:
                case 19:
                    nLocal23 = (long long)sub_00000001439E26E0(&pLocal5->n0D);
                    nLocal15 = nLocal23 - pArg1->n60;
                    pArg1->n60 = nLocal23;
                    sub_0000000140338080(&pLocal5->n0D, (void*)nLocal15);
                    break;
                case 17:
                case 20:
                    nLocal22 = (long long)sub_00000001439E26E0(&pLocal5->n0D);
                    nLocal14 = nLocal22 - pArg1->n60;
                    pArg1->n60 = nLocal22;
                    sub_0000000140338080(&pLocal5->n0D, (void*)nLocal14);
                    break;
                case 18:
                case 21:
                    nLocal21 = (long long)sub_00000001439E26E0(&pLocal5->n0D);
                    nLocal13 = nLocal21 - pArg1->n60;
                    pArg1->n60 = nLocal21;
                    sub_0000000140338080(&pLocal5->n0D, (void*)nLocal13);
                    break;
                case 22:
                case 24:
                    nLocal20 = (long long)sub_00000001439E26E0(&pLocal5->n01);
                    nLocal12 = nLocal20 - pArg1->n60;
                    pArg1->n60 = nLocal20;
                    sub_0000000140338080(&pLocal5->n01, (void*)nLocal12);
                    break;
                case 23:
                case 25:
                    nLocal19 = (long long)sub_00000001439E26E0(&pLocal5->n01);
                    nLocal11 = nLocal19 - pArg1->n60;
                    pArg1->n60 = nLocal19;
                    sub_0000000140338080(&pLocal5->n01, (void*)nLocal11);
                    break;
                case 29:
                case 30:
                    nLocal18 = (long long)sub_00000001439E26E0(&pLocal5->n01);
                    nLocal10 = nLocal18 - pArg1->n60;
                    pArg1->n60 = nLocal18;
                    sub_0000000140338080(&pLocal5->n01, (void*)nLocal10);
                    break;
                case 31:
                    nLocal17 = (long long)sub_00000001439E26E0(&pLocal5->n01);
                    nLocal9 = nLocal17 - pArg1->n60;
                    pArg1->n60 = nLocal17;
                    sub_0000000140338080(&pLocal5->n01, (void*)nLocal9);
                    break;
                case 35:
                    nLocal16 = (long long)sub_00000001439E26E0(&pLocal5->n01);
                    nLocal8 = nLocal16 - pArg1->n70;
                    pArg1->n70 = nLocal16;
                    sub_0000000140338080(&pLocal5->n01, (void*)nLocal8);
                    break;
                default:
                    (void)(0 || (_wassert((wchar_t const*)L"false", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x807), 0));
                }
            }
            if (!sub_00000001439DDA80(pArg1, pLocal5, g_00000001483C1880[(unsigned long long)bLocal7]))
                return 1;
            ++pLocal5;
        }
        sub_00000001439E6880(&pArg1->nB8);
    }
    else
        return 2;
    return 0;
}
