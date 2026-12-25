// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141154F90;
struct Object_141154F90_1;
struct Object_141154F90_2;
struct Object_141154F90_3;
struct Object_141154F90_4;
struct Object_141154F90_5;
struct Object_141154F90_6;
struct Object_141154F90_7;
struct Object_141154F90_8;
struct Object_141154F90
{
    void* _unk0x00[3];
};
struct Object_141154F90_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x5C];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x70];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x70];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x70];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_5
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
    char _unk0x20[0x60];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x58];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_7
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    int n20;                            // 0x20
    char _unk0x24[0x5C];
    unsigned char n80;                  // 0x80
};
struct Object_141154F90_8
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145E6DCE8[];   // 0x0000000145E6DCE8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014121B540(void*, void*, unsigned char);   // 0x000000014121B540
void* sub_00000001413D71A0(void*);   // 0x00000001413D71A0
void* sub_00000001413E40D0(void*);   // 0x00000001413E40D0

// 0x0000000141154F90
void PreprocessMessageQueue(void* pArg1)
{
    Object_141154F90 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6DCE8, 1);
    Object_141154F90_1* pLocal2 = (Object_141154F90_1*)sub_00000001413D71A0(pArg1);
    for (; pLocal2 != sub_00000001413E40D0(pArg1); pLocal2 = (Object_141154F90_1*)(&pLocal2->n80))
    {
        if (pLocal2->n00 == 2)
        {
            Object_141154F90_2* pLocal3 = (Object_141154F90_2*)sub_00000001413D71A0(pArg1);
            for (; (void*)pLocal3 != pLocal2; pLocal3 = (Object_141154F90_2*)(&pLocal3->n80))
            {
                if (pLocal3->n00 == 2 && pLocal3->p08 == pLocal2->p08)
                {
                    pLocal3->n00 = 18;
                }
            }
        }
        else
        {
            if (pLocal2->n00 == 4)
            {
                Object_141154F90_3* pLocal4 = (Object_141154F90_3*)sub_00000001413D71A0(pArg1);
                for (; (void*)pLocal4 != pLocal2; pLocal4 = (Object_141154F90_3*)(&pLocal4->n80))
                {
                    if (pLocal4->n00 == 4 && pLocal4->p08 == pLocal2->p08)
                    {
                        pLocal4->n00 = 18;
                    }
                }
            }
            else
            {
                if (pLocal2->n00 == 7)
                {
                    Object_141154F90_4* pLocal5 = (Object_141154F90_4*)sub_00000001413D71A0(pArg1);
                    for (; (void*)pLocal5 != pLocal2; pLocal5 = (Object_141154F90_4*)(&pLocal5->n80))
                    {
                        if (pLocal5->n00 == 6 && pLocal5->p08 == pLocal2->p08)
                        {
                            pLocal5->n00 = 18;
                            pLocal2->n00 = 18;
                        }
                    }
                }
                else
                {
                    if (pLocal2->n00 == 16)
                    {
                        Object_141154F90_5* pLocal6 = (Object_141154F90_5*)sub_00000001413D71A0(pArg1);
                        for (; (void*)pLocal6 != pLocal2; pLocal6 = (Object_141154F90_5*)(&pLocal6->n80))
                        {
                            if (pLocal6->n00 == 16 && pLocal6->p18 == pLocal2->p18)
                            {
                                pLocal6->n00 = 18;
                            }
                        }
                    }
                    else
                    {
                        if (pLocal2->n00 == 1)
                        {
                            Object_141154F90_6* pLocal7 = (Object_141154F90_6*)sub_00000001413D71A0(pArg1);
                            for (; (void*)pLocal7 != pLocal2; pLocal7 = (Object_141154F90_6*)(&pLocal7->n80))
                            {
                                switch (pLocal7->n00)
                                {
                                case 0:
                                    if (pLocal7->p08 == pLocal2->p08)
                                    {
                                        pLocal7->n00 = 18;
                                        pLocal2->n00 = 18;
                                    }
                                    break;
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 13:
                                case 15:
                                case 17:
                                    if (pLocal7->p08 == pLocal2->p08)
                                    {
                                        pLocal7->n00 = 18;
                                    }
                                    break;
                                case 9:
                                    if (pLocal7->p08 == pLocal2->p08 || pLocal7->p20 == pLocal2->p10)
                                    {
                                        pLocal7->n00 = 18;
                                    }
                                    break;
                                case 8:
                                    if (pLocal7->p08 == pLocal2->p08 || pLocal7->p18 == pLocal2->p10)
                                    {
                                        pLocal7->n00 = 18;
                                    }
                                    break;
                                case 14:
                                    if (pLocal7->p08 == pLocal2->p08)
                                    {
                                        pLocal7->n00 = 18;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (pLocal2->n00 == 11)
                            {
                                Object_141154F90_7* pLocal8 = (Object_141154F90_7*)sub_00000001413D71A0(pArg1);
                                for (; (void*)pLocal8 != pLocal2; pLocal8 = (Object_141154F90_7*)(&pLocal8->n80))
                                {
                                    switch (pLocal8->n00)
                                    {
                                    case 10:
                                        if (pLocal8->n20 == pLocal2->n20)
                                        {
                                            pLocal8->n00 = 18;
                                            pLocal2->n00 = 18;
                                        }
                                        break;
                                    case 12:
                                        if (pLocal8->n20 == pLocal2->n20)
                                        {
                                            pLocal8->n00 = 18;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    Object_141154F90_8 tLocal10 = {};
    unsigned char nLocal9 = tLocal10.n00;
    unsigned char nLocal11 = nLocal9;
    void* pLocal12 = sub_00000001413E40D0(pArg1);
    void* pLocal13 = sub_00000001413D71A0(pArg1);
    sub_000000014121B540(pLocal13, pLocal12, nLocal11);
    sub_000000014033AAB0(&tLocal1);
}
