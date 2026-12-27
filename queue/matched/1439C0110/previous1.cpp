// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14299CCF0;
struct Object_1439C0BF0;
struct Object_1439C0110;
struct Object_1439C0110_1;
struct Object_1439C0110_2;
struct Object_1439C0110_3;
struct Object_1439C0110_4;
struct Object_1439C0110_5;
struct Object_1439C0110_6;
struct Object_1439C0110
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_1439C0110_1
{
    char _unk0x00[0x138];
    float f138;                         // 0x138
};
struct Object_1439C0110_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1439C0110_3
{
    Object_1439C0110_3() = default;
    Object_1439C0110_3(float, float);   // 0x00000001403D4670
    // iblis: differs a constructor
    void* p00;                          // 0x00
};
struct Object_1439C0110_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1439C0110_5
{
    Object_1439C0110_5() = default;
    Object_1439C0110_5(float, float);   // 0x00000001403D4670
    // iblis: differs a constructor
    void* p00;                          // 0x00
};
struct Object_1439C0110_6
{
};

extern void* g_000000014B0E73A0;   // 0x000000014B0E73A0
extern char g_000000014B0E73C0[];   // 0x000000014B0E73C0
extern char g_000000014B0E73C8[5];   // 0x000000014B0E73C8
extern unsigned char g_000000014B0E73D0[];   // 0x000000014B0E73D0
extern char g_000000014B0E75D0[512];   // 0x000000014B0E75D0
// iblis: differs the way it is written here gives the same code, and the types are placeholders
void* sub_000000014298EB50();   // 0x000000014298EB50
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_000000014299CCF0(Object_14299CCF0*, unsigned int);   // 0x000000014299CCF0
void* sub_00000001436F0930(void*);   // 0x00000001436F0930
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20
unsigned char sub_00000001439C0BF0(int, Object_1439C0BF0*);   // 0x00000001439C0BF0
void sub_00000001439C0F50(void*, int);   // 0x00000001439C0F50

// 0x00000001439C0110
void sub_00000001439C0110(Object_1439C0110* pArg1)
{
    if (!sub_000000014298EB50())
    {
        return;
    }
    Object_1439C0110_1* pLocal1 = (Object_1439C0110_1*)sub_000000014298EB80();
    switch ((unsigned int)pArg1->n00)
    {
    case 65539:
        pLocal1->f138 += (float)pArg1->n10 / 120.0f;
        break;
    case 65540:
    case 65541:
    case 65542:
    case 65543:
    {
        int nLocal2 = 0;
        if (sub_00000001439C0BF0(pArg1->n10, (Object_1439C0BF0*)(&nLocal2)))
        {
            g_000000014B0E73C8[nLocal2] = 1;
            ((unsigned char*)g_000000014B0E73C0)[nLocal2] = 1;
                Object_1439C0110_2 tLocal3;
            sub_00000001436F0930(&tLocal3);
            Object_1439C0110_3 tLocal4 = { (float)tLocal3.n00, (float)tLocal3.n04 };
            g_000000014B0E73A0 = tLocal4.p00;
        }
        break;
    }
    case 65544:
    case 65545:
    case 65546:
    case 65547:
    {
        int nLocal5 = 0;
        if (sub_00000001439C0BF0(pArg1->n10, (Object_1439C0BF0*)(&nLocal5)))
        {
            g_000000014B0E73C8[nLocal5] = 0;
        }
        break;
    }
    case 65548:
    {
        int nLocal6 = 0;
        if (sub_00000001439C0BF0(1, (Object_1439C0BF0*)(&nLocal6)))
        {
            g_000000014B0E73C8[nLocal6] = 1;
            ((unsigned char*)g_000000014B0E73C0)[nLocal6] = 1;
                Object_1439C0110_4 tLocal7;
            sub_00000001436F0930(&tLocal7);
            Object_1439C0110_5 tLocal8 = { (float)tLocal7.n00, (float)tLocal7.n04 };
            g_000000014B0E73A0 = tLocal8.p00;
        }
        break;
    }
    case 65550:
    {
        int nLocal9 = 0;
        if (sub_00000001439C0BF0(1, (Object_1439C0BF0*)(&nLocal9)))
        {
            g_000000014B0E73C8[nLocal9] = 0;
        }
        break;
    }
    case 65551:
        if (pArg1->n10 > 0 && pArg1->n14)
        {
            sub_000000014299CCF0((Object_14299CCF0*)pLocal1, *(unsigned short*)((char*)pArg1 + 16));
        }
        break;
    case 65552:
    case 65554:
        if (pArg1->n10)
        {
            g_000000014B0E75D0[pArg1->n10] = 1;
            ((unsigned char*)g_000000014B0E73D0)[pArg1->n10] = 1;
        }
        break;
    case 65553:
    case 65555:
        if (pArg1->n10)
        {
            g_000000014B0E75D0[pArg1->n10] = 0;
        }
        break;
    case 65562:
    {
        if (*(unsigned char*)((char*)pArg1 + 16))
        {
            int nLocal10 = 0;
            for (; nLocal10 < 255; ++nLocal10)
            {
                if (!sub_00000001436F0B20_IsKeyDown(nLocal10))
                {
                    g_000000014B0E75D0[nLocal10] = 0;
                }
            }
            Object_1439C0110_6 tLocal11 = {};
            sub_00000001439C0F50(&tLocal11, 1);
            sub_00000001439C0F50(&tLocal11, 4);
            sub_00000001439C0F50(&tLocal11, 2);
        }
    }
    }
}
