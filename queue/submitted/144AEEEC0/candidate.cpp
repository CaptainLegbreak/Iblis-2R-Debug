// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AF50C0;
struct Object_144AEEEC0;
struct Object_144AEEEC0_1;
struct Object_144AEEEC0_2;
struct Object_144AEEEC0_3;
struct Object_144AEEEC0_4;
struct Object_144AEEEC0_5;
struct Object_144AEEEC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
};
struct Object_144AEEEC0_1
{
    void* _unk0x00[3];
};
struct Object_144AEEEC0_2_Base1 { void* _bytes[2]; };
struct Object_144AEEEC0_2_Base2 { void* _first; };
struct Object_144AEEEC0_2 : Object_144AEEEC0_2_Base1, Object_144AEEEC0_2_Base2
{
    void* _unk0x18[16];
};
struct Object_144AEEEC0_3
{
    long long _unk0x00[38];
};
struct Object_144AEEEC0_4
{
    void* _unk0x00[5];
};
struct Object_144AEEEC0_5
{
    void* p00;                          // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* begin(void*);   // 0x0000000140396380
void* end(void*);   // 0x00000001403977C0
struct Stream_1403BECE0
{
    Stream_1403BECE0(int, int);   // 0x00000001403BECE0
// iblis: differs the parameters are seen here as plain integers
};
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* n503940(void*, long long, void*, void*);   // 0x0000000140503940
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void* sub_0000000144ABE010(void*, void*);   // 0x0000000144ABE010
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AEFEA0(void*, void*, void*, void*);   // 0x0000000144AEFEA0
void sub_0000000144AF0750(Object_144AF50C0*);   // 0x0000000144AF0750
int sub_0000000144AF0F80(void*, void*, void*);   // 0x0000000144AF0F80
void sub_0000000144B1EF20(void*);   // 0x0000000144B1EF20

struct Frame_144AEEEC0_1
{
    int nLocal14;
    int nLocal4;
};

// 0x0000000144AEEEC0
int sub_0000000144AEEEC0(Object_144AEEEC0* pArg1, void* pArg2, unsigned long long nArg3, Object_144AEEEC0_5* pArg4)
{
    Frame_144AEEEC0_1 tFrame1;
    if (!pArg1->n08)
    {
        return 1;
    }
    void* pLocal2 = &pArg1->n40;
    sub_0000000140941CE0(pLocal2, end(&pArg1->n40), pArg2, (char*)pArg2 + nArg3);
    if (pArg1->n08 == 1)
    {
        Object_144AEEEC0_1 tLocal3;
        sub_0000000140385710(&tLocal3);
        tFrame1.nLocal4 = sub_0000000144AEFEA0(pArg1, &pArg1->n40, &pArg1->n28, &tLocal3);
        if (tFrame1.nLocal4 == 1)
        {
            Object_144AEEEC0_2 tLocal5;
            ((Stream_1403BECE0*)&tLocal5)->Stream_1403BECE0::Stream_1403BECE0(24, 1);
            sub_0000000144B1EF20(&(Object_144AEEEC0_2_Base2&)tLocal5);
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
                {
                    void* pLocal6 = sub_0000000144A376D0(0);
                    int nLocal7 = sub_0000000144AC1CC0();
                    Object_144AEEEC0_3 tLocal8;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal8), nLocal7, pLocal6, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 439);
                    Object_144AEEEC0_4 tLocal9;
                    sub_0000000144ABE010(&tLocal8, sub_00000001403C4690((Object_1403C4690*)(&tLocal5), &tLocal9));
                    FreeBuffer(*(Buffer*)(&tLocal9));
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal8));
                }
            } while (false);
            int nLocal1 = 0x51A;
            sub_00000001403C0D90((Object_1403C0D90*)(&tLocal5));
            sub_00000001403871B0(&tLocal3);
            return nLocal1;
        }
        else
        {
            if (!tFrame1.nLocal4)
            {
            }
            else
            {
                if (tFrame1.nLocal4 == 2)
                {
                    void* pLocal10 = &pArg1->n40;
                    void* pLocal11 = end(&tLocal3);
                    void* pLocal12 = begin(&tLocal3);
                    void* pLocal13 = end(&pArg1->n40);
                    n503940(pLocal10, (long long)pLocal13, pLocal12, pLocal11);
                    sub_0000000144AF0750((Object_144AF50C0*)pArg1);
                    pArg1->n08 = 2;
                }
            }
        }
        sub_00000001403871B0(&tLocal3);
    }
    else
    {
        if (pArg1->n08 == 2)
        {
            tFrame1.nLocal14 = sub_0000000144AF0F80(pArg1, &pArg1->n40, &pArg1->n10);
            if (tFrame1.nLocal14 == 2)
            {
                return 1;
            }
            else
            {
                if (!tFrame1.nLocal14)
                {
                }
                else
                {
                    if (tFrame1.nLocal14 == 1)
                    {
                        pArg1->n08 = 1;
                    }
                }
            }
        }
    }
    pArg4->p00 = (void*)nArg3;
    return 0;
}
