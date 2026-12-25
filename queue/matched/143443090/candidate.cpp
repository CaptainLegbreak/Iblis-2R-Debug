// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433E6EE0_1;
struct Object_1434180D0;
struct Object_143418570;
struct Object_143418700;
struct Object_143447A40;
struct Object_143447C00;
struct Object_143447D90;
struct Object_143443090;
struct Object_143443090_1;
struct Object_143443090_2;
struct Object_143443090_3;
struct Object_143443090_4;
struct Object_143443090_5;
struct Object_143443090_6;
struct Object_143443090_7;
struct Object_143443090_8;
struct Object_143443090
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    Object_143443090_3* p38;            // 0x38
};
struct Object_143443090_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_143443090* p08;              // 0x08
};
struct Object_143443090_2
{
    char _unk0x00[0x10];
    Object_143443090_1* p10;            // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char n28;                           // 0x28
    char n29;                           // 0x29
    char n2A;                           // 0x2A
    char _unk0x2B[0xD];
    void* p38;                          // 0x38
    char _unk0x40[0xE4];
    int n124;                           // 0x124
    char _unk0x128[0x48];
    long long n170;                     // 0x170
};
struct Object_143443090_3
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_143443090_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143443090_5
{
    char _unk0x00[0x578];
    Object_143443090_6* p578;           // 0x578
};
struct Object_143443090_6
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143443090_7
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_143443090_8
{
    unsigned short n00;                 // 0x00
};

extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
int sub_0000000143405920(void*, void*, int, void*);   // 0x0000000143405920
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0
void sub_0000000143418570(Object_143418570*, void*);   // 0x0000000143418570
bool sub_0000000143418700(Object_143418700*, int);   // 0x0000000143418700
int sub_000000014342A080(int, void*);   // 0x000000014342A080
unsigned short sub_000000014342A370(int, unsigned short const*);   // 0x000000014342A370
int sub_0000000143447A40(Object_143447A40*, int);   // 0x0000000143447A40
int sub_0000000143447C00(Object_143447C00*);   // 0x0000000143447C00
int sub_0000000143447D90(Object_143447D90*);   // 0x0000000143447D90
unsigned char sub_0000000143485B90(int);   // 0x0000000143485B90

// 0x0000000143443090
void sub_0000000143443090(Object_143443090_2* pArg1, Object_143443090_4* pArg2)
{
    void* pLocal1;
    if (pArg1->p10->p08->n28 <= pArg1->p10->p08->n1C)
    {
        pLocal1 = (char*)pArg1->p10->p08->p20 + pArg1->p10->p08->n28;
    }
    else
    {
        pLocal1 = ((void* (*)(void*))pArg1->p10->p08->p38->p40)(pArg1->p10->p08);
    }
    pArg1->p20 = pLocal1;
    pArg2->n00 = sub_0000000143447C00((Object_143447C00*)pArg1);
    pArg2->n04 = 0;
    if (pArg1->n28)
    {
        pArg2->n04 = 1;
        if ((pArg2->n00 == 92 && sub_0000000143447D90((Object_143447D90*)pArg1) == 69 && !(pArg1->n124 & 16)) || pArg2->n00 == -1)
        {
            pArg1->n28 = 0;
            sub_0000000143447C00((Object_143447C00*)pArg1);
            sub_0000000143443090(pArg1, pArg2);
        }
    }
    else
    {
        if (pArg1->n29)
        {
            pArg1->n29 = 0;
        }
        else
        {
            if (pArg1->n124 & 4)
            {
                for (;;)
                {
                    if (pArg2->n00 == -1)
                    {
                        break;
                    }
                    if (pArg2->n00 == 35 && pArg1->n2A == 1)
                    {
                        for (;;)
                        {
                            pArg2->n00 = sub_0000000143447C00((Object_143447C00*)pArg1);
                            if (pArg2->n00 == -1 || pArg2->n00 == 13 || pArg2->n00 == 10 || pArg2->n00 == 133 || pArg2->n00 == 0x2028)
                            {
                                break;
                            }
                        }
                    }
                    if (!(char)sub_0000000143485B90(pArg2->n00))
                    {
                        break;
                    }
                    pArg2->n00 = sub_0000000143447C00((Object_143447C00*)pArg1);
                }
            }
            if (pArg2->n00 == 92)
            {
                void* pLocal2;
                if (pArg1->p10->p08->n28 <= pArg1->p10->p08->n1C)
                {
                    pLocal2 = (char*)pArg1->p10->p08->p20 + pArg1->p10->p08->n28;
                }
                else
                {
                    pLocal2 = ((void* (*)(void*))pArg1->p10->p08->p38->p40)(pArg1->p10->p08);
                }
                void* pLocal3 = pLocal2;
                void* pLocal4 = &((Object_143443090_5*)g_000000014B0799F8)->p578;
                if ((char)((bool (*)(void*, int))((Object_143443090_5*)g_000000014B0799F8)->p578->p30)(pLocal4, sub_0000000143447D90((Object_143447D90*)pArg1)))
                {
                    sub_0000000143447C00((Object_143447C00*)pArg1);
                    pArg2->n04 = 1;
                    if (!pArg1->p10->p08->p20 && (void*)pArg1->n170 == pArg1->p10->p08->p10 && pArg1->n170 == (long long)pArg1->p10->p08->n1C)
                    {
                        int nLocal5 = *(int*)((char*)&pLocal3 + 0);
                        pArg2->n00 = sub_0000000143405920((void*)sub_000000014342A370, &nLocal5, *(int*)((char*)pArg1 + 368), pArg1->p10->p08->p30);
                        if ((void*)(long long)nLocal5 == pLocal3)
                        {
                            sub_0000000143447A40((Object_143447A40*)pArg1, 0x10303);
                        }
                        pArg1->p38 = (void*)((long long)nLocal5 - (long long)pLocal3 + (long long)pArg1->p38);
                        long long nLocal6 = (long long)nLocal5 - (long long)pArg1->p10->p08->p20;
                        if (nLocal6 >= 0 && nLocal6 <= (long long)pArg1->p10->p08->n1C)
                        {
                            pArg1->p10->p08->n28 = *(int*)((char*)&nLocal6 + 0);
                        }
                        else
                        {
                            sub_0000000143418570((Object_143418570*)(*(long long*)((char*)(&pArg1->p10->n00) + 8)), (void*)(long long)nLocal5);
                        }
                    }
                    else
                    {
                        int nLocal7 = 0;
                        Object_143443090_7 tLocal8;
                        tLocal8.p00 = pArg1->p10->p08;
                        tLocal8.n08 = -1;
                        void* pLocal9 = (void*)((char*)pLocal3 - (char*)pArg1->p10->p08->p20);
                        if ((long long)pLocal9 >= 0 && (long long)pLocal9 <= (long long)pArg1->p10->p08->n1C)
                        {
                            pArg1->p10->p08->n28 = *(int*)((char*)&pLocal9 + 0);
                        }
                        else
                        {
                            sub_0000000143418570((Object_143418570*)pArg1->p10->p08, pLocal3);
                        }
                        pArg2->n00 = sub_0000000143405920((void*)sub_000000014342A080, &nLocal7, 0x7FFFFFFF, &tLocal8);
                        if (!nLocal7)
                        {
                            sub_0000000143447A40((Object_143447A40*)pArg1, 0x10303);
                        }
                        else
                        {
                            if (tLocal8.n08 == nLocal7)
                            {
                                int nLocal13;
                                if (pArg1->p10->p08->n28 > 0 && ((unsigned short*)pArg1->p10->p08->p30)[pArg1->p10->p08->n28 - 1] < 0xD800)
                                {
                                    void* pLocal10 = pArg1->p10->p08->p30;
                                    int nLocal11 = pArg1->p10->p08->n28 - 1;
                                    pArg1->p10->p08->n28 = nLocal11;
                                    unsigned long long nLocal12 = (long long)nLocal11 << 1;
                                    nLocal13 = ((Object_143443090_8*)((char*)pLocal10 + nLocal12))->n00;
                                }
                                else
                                {
                                    nLocal13 = sub_00000001434180D0((Object_1434180D0*)pArg1->p10->p08);
                                }
                            }
                            else
                            {
                                if (tLocal8.n08 != nLocal7 - 1)
                                {
                                    sub_0000000143418700((Object_143418700*)pArg1->p10->p08, nLocal7 - tLocal8.n08 - 1);
                                }
                            }
                        }
                        pArg1->p38 = (char*)pArg1->p38 + nLocal7;
                    }
                }
                else
                {
                    if (sub_0000000143447D90((Object_143447D90*)pArg1) == 48)
                    {
                        pArg2->n00 = 0;
                        sub_0000000143447C00((Object_143447C00*)pArg1);
                        int nLocal14 = 0;
                        for (; nLocal14 < 3; ++nLocal14)
                        {
                            int nLocal15 = sub_0000000143447D90((Object_143447D90*)pArg1);
                            if (nLocal15 < 48 || nLocal15 > 55)
                            {
                                if (!nLocal14)
                                {
                                    sub_0000000143447A40((Object_143447A40*)pArg1, 0x10303);
                                }
                                break;
                            }
                            pArg2->n00 <<= 3;
                            pArg2->n00 = (nLocal15 & 7) + pArg2->n00;
                            if (pArg2->n00 <= 255)
                            {
                                sub_0000000143447C00((Object_143447C00*)pArg1);
                            }
                            else
                            {
                                pArg2->n00 >>= 3;
                            }
                        }
                        pArg2->n04 = 1;
                    }
                    else
                    {
                        if (sub_0000000143447D90((Object_143447D90*)pArg1) == 81)
                        {
                            pArg1->n28 = 1;
                            sub_0000000143447C00((Object_143447C00*)pArg1);
                            sub_0000000143443090(pArg1, pArg2);
                        }
                        else
                        {
                            pArg1->n29 = 1;
                        }
                    }
                }
            }
        }
    }
    pArg1->n2A = 1;
}
