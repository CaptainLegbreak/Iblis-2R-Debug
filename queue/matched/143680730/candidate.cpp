// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436815B0;
struct Object_143681DC0;
struct Object_143682390;
struct Object_143680730;
struct Object_143680730_1;
struct Object_143680730_2;
struct Object_143680730_3;
struct Object_143680730
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    Object_143680730_1* p60;            // 0x60
};
struct Object_143680730_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143680730_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143680730_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern char g_0000000149ADCCD8[];   // 0x0000000149ADCCD8
extern char g_0000000149ADCCE0[];   // 0x0000000149ADCCE0
extern char g_0000000149ADCCE4[];   // 0x0000000149ADCCE4
extern char g_000000014B07BF30[];   // 0x000000014B07BF30
void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
void* sub_0000000143681DC0(Object_143681DC0*, void*, unsigned long long, long long, long long, long long);   // 0x0000000143681DC0
void* sub_0000000143682390(Object_143682390*, void*, void*, void*);   // 0x0000000143682390
extern "C" unsigned long long strlen(const char*);

// 0x0000000143680730
void* sub_0000000143680730(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143680730* pLocal1 = (Object_143680730*)pArg4;
    void* pLocal2 = 0;
    while (pArg3)
    {
        unsigned long long nLocal3 = 0;
        Object_143680730_3* pLocal4 = (Object_143680730_3*)pLocal1->p58;
        switch (pLocal1->n50)
        {
        case 0:
        case 4:
            sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 5, pLocal1->p10);
            pLocal1->p60 = (Object_143680730_1*)(&pLocal1->p60->n02);
            break;
        case 5:
        {
            nLocal3 = (unsigned long long)sub_0000000143681DC0((Object_143681DC0*)(&pLocal1->n50), pArg1, (unsigned long long)pArg3, (long long)g_0000000149ADCCD8, 4, (long long)g_000000014B07BF30);
            if (!nLocal3)
            {
                sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 6, pLocal4);
            }
            break;
        }
        case 6:
        {
                void* pLocal5;
            if (pLocal4)
            {
                pLocal5 = g_0000000149ADCCE0;
            }
            else
            {
                pLocal5 = g_0000000149ADCCE4;
            }
            nLocal3 = (unsigned long long)sub_0000000143681DC0((Object_143681DC0*)(&((Object_143680730_2*)(&pLocal1->n50))->n00), pArg1, (unsigned long long)pArg3, (long long)(&pLocal1->n20), (long long)strlen((const char*)(&pLocal1->n20)), (long long)pLocal5);
            if (!nLocal3)
            {
                sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 7, pLocal4);
            }
            break;
        }
        case 7:
        {
            if (!pLocal4)
            {
                sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 8, 0);
                break;
            }
            nLocal3 = (unsigned long long)sub_0000000143682390((Object_143682390*)pLocal4, pArg1, pArg3, pArg5);
            switch (nLocal3)
            {
            case -2:
            case -1:
            case 268435456:
            case 268435457:
                return pLocal2 ? (void*)pLocal2 : (void*)nLocal3;
            case 0:
                sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 5, pLocal4->p10);
            }
            break;
        }
        case 8:
            return pLocal2;
        }
        pLocal2 = (char*)pLocal2 + nLocal3;
        pArg1 = (char*)pArg1 + nLocal3;
        pArg3 = (char*)pArg3 - nLocal3;
    }
    return pLocal2;
}
