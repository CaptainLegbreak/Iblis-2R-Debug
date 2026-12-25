// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436815B0;
struct Object_143681760;
struct Object_143681DC0;
struct Object_143682390;
struct Object_143682390_1;
struct Object_143682390
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x28];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    void* p98;                          // 0x98
    unsigned char nA0;                  // 0xA0
};
struct Object_143682390_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_0000000149ADCCC0[];   // 0x0000000149ADCCC0
extern char g_0000000149ADCCD0[];   // 0x0000000149ADCCD0
extern char g_0000000149ADCCD4[];   // 0x0000000149ADCCD4
extern char g_000000014B07BF2F[];   // 0x000000014B07BF2F
void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
void* sub_0000000143681760(Object_143681760*, unsigned long long, unsigned long long);   // 0x0000000143681760
void sub_00000001436818E0(void*);   // 0x00000001436818E0
void* sub_0000000143681DC0(Object_143681DC0*, void*, unsigned long long, long long, long long, long long);   // 0x0000000143681DC0
void* sub_0000000143681EE0(void*, void*, void*, void*);   // 0x0000000143681EE0
void* sub_00000001436820D0(void*, void*, void*, void*);   // 0x00000001436820D0
extern "C" unsigned long long strlen(const char*);
extern "C" int fclose(void*);

// 0x0000000143682390
void* sub_0000000143682390(Object_143682390* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = 0;
    while (pArg3)
    {
        unsigned long long nLocal2 = 0;
        Object_143682390_1* pLocal3 = (Object_143682390_1*)pArg1->p88;
        switch (pArg1->n80)
        {
        case 0:
            sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), pArg1->n1C & 2 ? 4 : 1, pArg1->p50);
            break;
        case 2:
            if (!pLocal3)
            {
                sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 3, 0);
                break;
            }
            if (sub_0000000143681760((Object_143681760*)pLocal3, (unsigned long long)g_0000000149ADCCC0, 12))
            {
                sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 2, pLocal3->p08);
                break;
            }
        case 1:
        {
            if (!pLocal3)
            {
                sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 2, pArg1->p58);
            }
            else
            {
                nLocal2 = (unsigned long long)sub_0000000143681DC0((Object_143681DC0*)(&pArg1->n80), pArg2, (unsigned long long)pArg3, (long long)pLocal3->p00, (long long)strlen((const char*)pLocal3->p00), (long long)g_0000000149ADCCD0);
                if (!nLocal2)
                {
                    sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), pArg1->n80, pLocal3->p08);
                }
            }
            break;
        }
        case 3:
        {
            nLocal2 = (unsigned long long)sub_0000000143681DC0((Object_143681DC0*)(&pArg1->n80), pArg2, (unsigned long long)pArg3, (long long)g_0000000149ADCCD4, 2, (long long)g_000000014B07BF2F);
            if (!nLocal2)
            {
                sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 4, 0);
            }
            break;
        }
        case 4:
            sub_00000001436818E0(&pArg1->nA0);
            sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 7, 0);
            break;
        case 7:
        {
            if (pArg1->p98)
            {
                nLocal2 = (unsigned long long)sub_00000001436820D0(pArg1, pArg2, pArg3, pArg4);
            }
            else
            {
                nLocal2 = (unsigned long long)sub_0000000143681EE0(pArg1, pArg2, pArg3, pArg4);
            }
            switch (nLocal2)
            {
            case 0:
                sub_00000001436815B0((Object_1436815B0*)(&pArg1->n80), 8, 0);
                if (pArg1->n18 == 2 && pArg1->p48)
                {
                    fclose(pArg1->p48);
                    pArg1->p48 = 0;
                }
            case -2:
            case -1:
            case 268435456:
            case 268435457:
                return pLocal1 ? (void*)pLocal1 : (void*)nLocal2;
            }
            break;
        }
        case 8:
            return pLocal1;
        }
        pLocal1 = (char*)pLocal1 + nLocal2;
        pArg2 = (char*)pArg2 + nLocal2;
        pArg3 = (char*)pArg3 - nLocal2;
    }
    return pLocal1;
}
