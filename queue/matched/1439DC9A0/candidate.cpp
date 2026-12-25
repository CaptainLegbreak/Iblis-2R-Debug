// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439DC9A0;
struct Object_1439DC9A0_1;
struct Object_1439DC9A0_2;
struct Object_1439DC9A0_3;
struct Object_1439DC9A0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x8];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    char _unk0x78[0x18];
    void* p90;                          // 0x90
};
struct Object_1439DC9A0_1
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
};
struct Object_1439DC9A0_2
{
    long long _unk0x00[4];
};
struct Object_1439DC9A0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    char _unk0x14[0xC];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
void sub_00000001439DB310(void*, void*);   // 0x00000001439DB310
void sub_00000001439DB360(void*, void*, void*, unsigned char);   // 0x00000001439DB360
bool sub_00000001439DDA80(void*, void*, void*);   // 0x00000001439DDA80
void sub_00000001439DDCC0(void*, void*, void*, void*, unsigned char);   // 0x00000001439DDCC0
void sub_00000001439DDF00(void*, void*);   // 0x00000001439DDF00
void sub_00000001439DE030(void*, void*);   // 0x00000001439DE030
void sub_00000001439DE1B0(void*, void*);   // 0x00000001439DE1B0
void* sub_00000001439E0580();   // 0x00000001439E0580
bool sub_00000001439E2660(void*);   // 0x00000001439E2660
unsigned short sub_00000001439E26A0(void*);   // 0x00000001439E26A0
void* sub_00000001439E26E0(void*);   // 0x00000001439E26E0
void* sub_00000001439E2720(void*);   // 0x00000001439E2720
void* sub_00000001439E3790(void*, void*, void*, void*, void*);   // 0x00000001439E3790
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DC9A0
int sub_00000001439DC9A0(Object_1439DC9A0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001439E0580();
    void* pLocal2 = pArg1->p90;
    void* pLocal4;
    unsigned long long nLocal3 = (unsigned long long)sub_00000001439E3790(pLocal1, pArg2, pLocal2, (void*)8192, &pLocal4);
    if (nLocal3 > 0)
    {
        if (pLocal4 != pArg1->p50)
        {
            Object_1439DC9A0_1 tLocal5;
            sub_0000000140338050(&tLocal5, 38);
            sub_00000001403380C0(&tLocal5.n01, pLocal4);
            if (!sub_00000001439DDA80(pArg1, &tLocal5, (void*)((long long*)((void*)"\t"))[38]))
            {
                return 1;
            }
            pArg1->p50 = pLocal4;
            pArg1->p58 = 0;
        }
        void* pLocal6 = (Object_1439DC9A0_2*)pArg1->p90 + (nLocal3);
        Object_1439DC9A0_3* pLocal7 = (Object_1439DC9A0_3*)pArg1->p90;
        while (pLocal7 != pLocal6)
        {
            unsigned char nLocal8 = (unsigned char)sub_00000001439E2660(&pLocal7->n00);
            if (nLocal8 < 36)
            {
                switch ((int)nLocal8)
                {
                case 0:
                    void* pLocal9;
                case 1:
                {
                    pLocal9 = sub_00000001439E2720(&pLocal7->n01);
                    sub_00000001439DB360(pArg1, pLocal9, pLocal9, 63);
                    sub_00000001439DAAA0(pLocal9);
                    break;
                }
                case 2:
                case 3:
                case 4:
                case 5:
                {
                    pLocal9 = sub_00000001439E2720(&pLocal7->n09);
                    sub_00000001439DB360(pArg1, pLocal9, pLocal9, 63);
                    sub_00000001439DAAA0(pLocal9);
                    break;
                }
                case 6:
                {
                    pLocal9 = sub_00000001439E2720(&pLocal7->n09);
                    sub_00000001439DB360(pArg1, pLocal9, pLocal9, 63);
                    break;
                }
                case 7:
                case 8:
                {
                    void* pLocal10 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal11 = (void*)((char*)pLocal10 - (char*)pArg1->p58);
                    pArg1->p58 = pLocal10;
                    sub_0000000140338080(&pLocal7->n01, pLocal11);
                    pLocal9 = sub_00000001439E2720(&pLocal7->n09);
                    sub_00000001439DDF00(pArg1, pLocal9);
                    sub_00000001439DAAA0(pLocal9);
                    break;
                }
                case 10:
                {
                    pLocal9 = sub_00000001439E2720(&pLocal7->n01);
                    sub_00000001439DE030(pArg1, pLocal9);
                    sub_00000001439DAAA0(pLocal9);
                    break;
                }
                case 11:
                {
                    pLocal9 = sub_00000001439E2720(&pLocal7->n09);
                    if (pLocal9)
                    {
                        sub_00000001439DB310(pLocal9, (void*)"lua_pcall");
                        sub_00000001439DE030(pArg1, pLocal9);
                        sub_00000001439DAAA0(pLocal9);
                    }
                    pLocal9 = sub_00000001439E2720(&pLocal7->n01);
                    sub_00000001439DE1B0(pArg1, pLocal9);
                    sub_00000001439DAAA0(pLocal9);
                    break;
                }
                case 12:
                {
                    pLocal9 = sub_00000001439E2720(&pLocal7->n01);
                    unsigned short nLocal12 = sub_00000001439E26A0(&pLocal7->n11);
                    unsigned short nLocal13 = sub_00000001439E26A0(&pLocal7->n13);
                    void* pLocal14 = (void*)(long long)(nLocal12 * nLocal13 / 2);
                    sub_00000001439DDCC0(pArg1, pLocal9, pLocal9, pLocal14, 69);
                    sub_00000001439DAAA0(pLocal9);
                    break;
                }
                case 13:
                case 14:
                {
                    void* pLocal15 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal16 = (void*)((char*)pLocal15 - (char*)pArg1->p58);
                    pArg1->p58 = pLocal15;
                    sub_0000000140338080(&pLocal7->n01, pLocal16);
                    break;
                }
                case 15:
                {
                    void* pLocal17 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal18 = (void*)((char*)pLocal17 - (char*)pArg1->p58);
                    pArg1->p58 = pLocal17;
                    sub_0000000140338080(&pLocal7->n01, pLocal18);
                    break;
                }
                case 26:
                case 27:
                {
                    void* pLocal19 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal20 = (void*)((char*)pLocal19 - (char*)pArg1->p58);
                    pArg1->p58 = pLocal19;
                    sub_0000000140338080(&pLocal7->n01, pLocal20);
                    break;
                }
                case 28:
                {
                    void* pLocal21 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal22 = (void*)((char*)pLocal21 - (char*)pArg1->p58);
                    pArg1->p58 = pLocal21;
                    sub_0000000140338080(&pLocal7->n01, pLocal22);
                    break;
                }
                case 32:
                {
                    void* pLocal23 = sub_00000001439E26E0(&pLocal7->n09);
                    void* pLocal24 = (void*)((char*)pLocal23 - (char*)pArg1->p58);
                    pArg1->p58 = pLocal23;
                    sub_0000000140338080(&pLocal7->n09, pLocal24);
                    break;
                }
                case 33:
                {
                    void* pLocal25 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal26 = (void*)((char*)pLocal25 - (char*)pArg1->p68);
                    pArg1->p68 = pLocal25;
                    sub_0000000140338080(&pLocal7->n01, pLocal26);
                    break;
                }
                case 34:
                {
                    void* pLocal27 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal28 = (void*)((char*)pLocal27 - (char*)pArg1->p68);
                    pArg1->p68 = pLocal27;
                    sub_0000000140338080(&pLocal7->n01, pLocal28);
                    break;
                }
                case 35:
                {
                    void* pLocal29 = sub_00000001439E26E0(&pLocal7->n01);
                    void* pLocal30 = (void*)((char*)pLocal29 - (char*)pArg1->p70);
                    pArg1->p70 = pLocal29;
                    sub_0000000140338080(&pLocal7->n01, pLocal30);
                    break;
                }
                default:
                    false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x75D), 0);
                }
            }
            if (!sub_00000001439DDA80(pArg1, pLocal7, (void*)((long long*)((void*)"\t"))[nLocal8]))
            {
                return 1;
            }
            pLocal7 = (Object_1439DC9A0_3*)(&pLocal7->n20);
        }
    }
    else
    {
        return 2;
    }
    return 0;
}
