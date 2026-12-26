// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14050AF10;
struct Object_14050B160;
struct Object_14050B300;
struct Object_14050BD80;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5A0;
struct Object_140894060;
struct Object_1415B16D0;
struct Object_1415B7810;
struct Object_1415D8460_1;
struct UNIT;
struct Object_14069B6C0;
struct Object_14069B6C0_1;
struct Object_14069B6C0_2;
struct Object_14069B6C0_2;
struct Object_14069B6C0_4;
struct Object_14069B6C0_5;
struct Object_14069B6C0_2;
struct Object_14069B6C0_7;
struct Object_14069B6C0
{
    char _unk0x00[0x19C];
    float f19C;                         // 0x19C
    char _unk0x1A0[0x4];
    unsigned char n1A4;                 // 0x1A4
    char _unk0x1A5[0x1F];
    unsigned char n1C4;                 // 0x1C4
    char _unk0x1C5[0xB];
    int n1D0;                           // 0x1D0
    char _unk0x1D4[0x4];
    void* p1D8;                         // 0x1D8
};
struct Object_14069B6C0_1
{
    long long _unk0x00[2];
};
struct Object_14069B6C0_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[18];
};
struct Object_14069B6C0_4
{
    void* _unk0x00[2];
};
struct Object_14069B6C0_5
{
    void* _unk0x00[2];
};
struct Object_14069B6C0_7
{
    void* _unk0x00[3];
};
struct Interface_14069B6C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14069B6C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(int);
};
struct Interface_14069B6C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_14069B6C0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(int);
};

extern int g_0000000149E89AE4;   // 0x0000000149E89AE4
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403A00A0(UNIT*);   // 0x00000001403A00A0
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
int sub_000000014050B160(Object_14050B160*);   // 0x000000014050B160
unsigned short sub_000000014050B300(Object_14050B300*);   // 0x000000014050B300
int sub_000000014050BD80(Object_14050BD80*);   // 0x000000014050BD80
int sub_000000014050BDC0(int);   // 0x000000014050BDC0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069D6A0(void*, int);   // 0x000000014069D6A0
void* sub_000000014069D6E0(void*, void*);   // 0x000000014069D6E0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140894060(Object_140894060*, int);   // 0x0000000140894060
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x000000014069B6C0
bool sub_000000014069B6C0(Object_14069B6C0* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned short nLocal3 = (unsigned short)sub_00000001403A00A0((UNIT*)pLocal2);
    int nLocal4 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 293);
    if (pArg1->n1C4)
    {
        void* aLocal9[8] = { (void*)"WWWWWWWWWWWWWWW", (void*)"0123456789ABCDE", (void*)"FGHIJKLMNOPQRST", (void*)"UVWXYZ", (void*)"abcdefghijklmno", (void*)"pqrstuvwxyz", (void*)"<>-=!@#$^&*()+[" };
        int nLocal5 = 0;
        for (; nLocal5 < 8; ++nLocal5)
        {
            void* pLocal6 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
            sub_00000001415B7810((Object_1415B7810*)pLocal6, (Object_14069B6C0_1*)pArg1->p1D8 + nLocal5);
            sub_000000014069E5A0((Object_14069E5A0*)pLocal6, pArg1->f19C);
            ((Interface_14069B6C0*)pLocal6)->vf10(1);
            ((Interface_14069B6C0*)pLocal6)->vf9(1);
            void* pLocal7 = sub_00000001406994F0(pLocal6, (void*)"Name");
            if (pLocal7)
            {
                Object_14069B6C0_2 tLocal8;
                tLocal8 = *(Object_14069B6C0_2*)sub_000000014069E520((Object_14069E520*)pLocal7);
                *(Object_14069B6C0_4*)(&tLocal8.n08) = *(Object_14069B6C0_4*)(&pArg1->n1A4);
                sub_000000014069E570((Object_14069E570*)pLocal7, (Object_14069E570_1*)(&tLocal8));
                Object_14069B6C0_5 tLocal10;
                from_c_str((Object_140384160*)(&tLocal10), aLocal9[nLocal5]);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal10);
            }
            void* pLocal11 = sub_00000001415B16D0((Object_1415B16D0*)pLocal6, (void*)"Counter");
            ((Interface_14069B6C0_1*)pLocal11)->vf10(0);
            void* pLocal12 = sub_000000014069D6E0(pLocal6, (void*)"Health");
            sub_0000000140894060((Object_140894060*)pLocal12, (nLocal5 + 1) * 100 / 8);
            ++pArg1->n1D0;
            nLocal1 = 1;
        }
    }
    else
    {
        if (nLocal3 != 0xFFFF && !g_0000000149E89AE4)
        {
            void* pLocal13 = 0;
            while ((pLocal13 = sub_000000014050AED0(pLocal13), pLocal13))
            {
                if (nLocal3 == sub_000000014050B300((Object_14050B300*)pLocal13))
                {
                    int nLocal14 = sub_000000014050BD80((Object_14050BD80*)pLocal13);
                    if (nLocal14 != nLocal4)
                    {
                        void* pLocal15 = sub_000000014069D6A0(pArg1, pArg1->n1D0);
                        sub_00000001415B7810((Object_1415B7810*)pLocal15, &((Object_14069B6C0_1*)pArg1->p1D8)[(long long)sub_000000014050B160((Object_14050B160*)pLocal13)]);
                        sub_000000014069E5A0((Object_14069E5A0*)pLocal15, pArg1->f19C);
                        ((Interface_14069B6C0_2*)pLocal15)->vf10(1);
                        ((Interface_14069B6C0_2*)pLocal15)->vf9(1);
                        void* pLocal17 = sub_00000001406994F0(pLocal15, (void*)"Name");
                        if (pLocal17)
                        {
                            Object_14069B6C0_2 tLocal18;
                            tLocal18 = *(Object_14069B6C0_2*)sub_000000014069E520((Object_14069E520*)pLocal17);
                            *(Object_14069B6C0_4*)(&tLocal18.n08) = *(Object_14069B6C0_4*)(&pArg1->n1A4);
                            sub_000000014069E570((Object_14069E570*)pLocal17, (Object_14069E570_1*)(&tLocal18));
                            Object_14069B6C0_7 tLocal19;
                            from_c_str((Object_140384160*)(&tLocal19), sub_000000014050AF10((Object_14050AF10*)pLocal13));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal19);
                        }
                        void* pLocal20 = sub_00000001415B16D0((Object_1415B16D0*)pLocal15, (void*)"Counter");
                        ((Interface_14069B6C0_3*)pLocal20)->vf10(0);
                        void* pLocal21 = sub_000000014069D6E0(pLocal15, (void*)"Health");
                        int nLocal22 = sub_000000014050BDC0(nLocal14);
                        sub_0000000140894060((Object_140894060*)pLocal21, nLocal22);
                        ++pArg1->n1D0;
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    return *(bool*)&nLocal1;
}
