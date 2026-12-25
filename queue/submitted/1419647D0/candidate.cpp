// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141963AE0_3;
struct Registry_1409A3300;
struct Object_1419647D0;
struct Object_1419647D0_1;
struct Object_1419647D0_2;
struct Object_1419647D0_3;
struct Object_1419647D0_4;
struct Object_1419647D0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
};
struct Object_1419647D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1419647D0_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1419647D0_3
{
    void* _unk0x00[4];
};
struct Object_1419647D0_4
{
    void* _unk0x00[4];
};

void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
int fprintf(void*, void*, ...);   // 0x0000000140905B70
void* sub_0000000141963AE0(void*, Object_141963AE0_3*);   // 0x0000000141963AE0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001419647D0
void sub_00000001419647D0(Object_1419647D0* pArg1)
{
    int nLocal1 = 16;
    pArg1->n00 == 2 || (_wassert(L"printMsg.msgType == LOG_TYPE_MEMORY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 0x412), 0);
    Object_1419647D0_1* pLocal2 = (Object_1419647D0_1*)sub_0000000140491150(&pArg1->n30);
    pLocal2 || (_wassert(L"p != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\LogManager.cpp", 0x414), 0);
    Object_1419647D0_2* pLocal3 = (Object_1419647D0_2*)pLocal2;
    pLocal2 = (Object_1419647D0_1*)(&pLocal2->n18);
    void* pLocal4 = pLocal2;
    pLocal2 = (Object_1419647D0_1*)((char*)pLocal2 + strlen((const char*)pLocal4) + 1);
    void* pLocal5 = pLocal2;
    pLocal2 = (Object_1419647D0_1*)((char*)pLocal2 + strlen((const char*)pLocal5) + 1);
    void* pLocal6 = pLocal3->n10 ? (void*)pLocal3->p00 : (void*)pLocal2;
    int nLocal8;
    void* pLocal7 = sub_0000000141963AE0(pLocal4, (Object_141963AE0_3*)(&nLocal8));
    if (!pLocal7)
    {
        return;
    }
    Object_1419647D0_3 tLocal9;
    SStrPrintf((char*)(&tLocal9), 32, "%02d:%02d:%02d.%03d  ", pArg1->n14, pArg1->n10, pArg1->n0C, pArg1->n08 / 0xF4240);
    Object_1419647D0_4 tLocal10;
    sub_000000014060AA00((Registry_1409A3300*)(&tLocal10), (void*)"              ");
    void* pLocal11 = pLocal6;
    unsigned int nLocal12 = pLocal3->n08;
    int nLocal13 = 1;
    while (nLocal12 > 0)
    {
        void* pLocal14 = (void*)((char*)pLocal11 - (char*)pLocal6);
        void* pLocal15;
        if (pLocal3->n0C)
        {
            pLocal15 = pLocal14;
        }
        else
        {
            pLocal15 = (void*)((long long)pLocal3->p00 + (long long)pLocal14);
        }
        fprintf(pLocal7, pLocal3->n0C ? (void*)"%s%s%04X:" : (void*)"%s%s%08X:", nLocal13 ? (void*)(&tLocal9) : (void*)(&tLocal10), pLocal5, *(int*)((char*)&pLocal15 + 0));
        nLocal13 = 0;
        unsigned int nLocal16 = nLocal12 < 16 ? nLocal12 : 16;
        unsigned char aLocal17[256];
        aLocal17[0] = 0;
        unsigned int nLocal18 = 0;
        unsigned long long nLocal19;
        for (; nLocal18 < nLocal16; ++nLocal18)
        {
            nLocal19 = strlen((const char*)aLocal17);
            SStrPrintf((char*)(&aLocal17[nLocal19]), 256 - nLocal19, (char const*)(nLocal18 % 4 ? (void*)"%02X" : (void*)" %02X"), ((unsigned char*)pLocal11)[nLocal18]);
        }
        if (pLocal3->n14)
        {
            nLocal18 = (16 - nLocal16) * 9 / 4 + 2;
            for (; nLocal18 > 0; --nLocal18)
            {
                sub_000000014040D1B0(aLocal17, (void*)" ");
            }
            nLocal19 = strlen((const char*)aLocal17);
            nLocal18 = 0;
            for (; nLocal18 < nLocal16; ++nLocal18)
            {
                int nLocal20;
                if (((unsigned char*)pLocal11)[nLocal18] >= 32 && ((unsigned char*)pLocal11)[nLocal18] < 128)
                {
                    nLocal20 = ((unsigned char*)pLocal11)[nLocal18];
                }
                else
                {
                    nLocal20 = 46;
                }
                aLocal17[(nLocal19 + (unsigned long long)nLocal18)] = *(unsigned char*)((char*)&nLocal20 + 0);
            }
            aLocal17[(nLocal19 + (unsigned long long)nLocal18)] = 0;
        }
        fprintf(pLocal7, (void*)"%s\n", aLocal17);
        pLocal11 = &((char*)pLocal11)[nLocal16];
        nLocal12 -= nLocal16;
    }
}
